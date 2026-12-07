#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d180.h"
#define s_14419c5f0_32 s_1400016d0_33
#define s_14419c530_32 s_140567160_44

#define FD_SLOTS_class_1465b0840 FD_SLOTS_class_1465b0700
struct class_1465b0840_vtbl { FD_SLOTS_class_1465b0840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b0840_vtbl) == 152, "");
#define FD_SLOTS_class_146648bb0 FD_SLOTS_class_146640800
struct class_146648bb0_vtbl { FD_SLOTS_class_146648bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648bb0_vtbl) == 24, "");
#define FD_FIELDS_class_1465b0840 FD_FIELDS_class_1465b0700
struct class_1465b0840 { union { struct class_1465b0840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b0840 
#ifdef __cplusplus
int64_t vf13(); struct class_1465b0840 * ctor(struct class_146648bb0 *a2); struct class_1465b0840 * deleting_dtor(uint32_t a2); void dtor(); void vf14(); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b0840) == 1640, "");
#define FD_FIELDS_class_146648bb0 FD_FIELDS_class_146640800 \
    uint8_t _pad_0x35[3];
struct class_146648bb0 { union { struct class_146648bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648bb0 
#ifdef __cplusplus
struct class_1465b0840 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648bb0) == 56, "");

struct class_1465b0840;
struct class_146648bb0;

extern const uint8_t g_1465b0840[];

int8_t class_1465b0840__vf1(uint64_t a1, uint32_t a2);
void *class_1465b0840__vf2(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
