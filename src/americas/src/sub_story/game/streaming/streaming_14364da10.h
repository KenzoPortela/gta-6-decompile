#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

#define FD_SLOTS_class_146483610 FD_SLOTS_class_1465d8f10
struct class_146483610_vtbl { FD_SLOTS_class_146483610 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483610_vtbl) == 128, "");
#define FD_FIELDS_class_146483610 FD_FIELDS_class_1465d8f10
struct class_146483610 { union { struct class_146483610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483610 
#ifdef __cplusplus
uint64_t vf7(struct s_14002dec0_36 *a2); void * vf14(void *a2, struct s_14002dec0_36 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483610) == 72, "");

struct class_146483610;

extern const uint8_t g_146483610[];

struct class_146483610 *sub_14364da10(void);
void sub_14364da50(uint64_t a1, struct class_146483610 *a2);

#ifdef __cplusplus
}
#endif
