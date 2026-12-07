#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146716120 FD_SLOTS_class_1463cd890
struct class_146716120_vtbl { FD_SLOTS_class_146716120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146716120_vtbl) == 392, "");
#define FD_FIELDS_class_146716120 FD_FIELDS_class_1463cd890
struct class_146716120 { union { struct class_146716120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146716120 
#ifdef __cplusplus
void vf40(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146716120) == 152, "");

struct class_146716120;

extern const uint8_t g_146716120[];

struct class_146716120 *sub_144c3f230(uint64_t a1);
struct class_146716120 *sub_144c3f270(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
