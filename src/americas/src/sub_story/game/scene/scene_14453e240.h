#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_14662d5b0 FD_SLOTS_class_1461d2110
struct class_14662d5b0_vtbl { FD_SLOTS_class_14662d5b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662d5b0_vtbl) == 288, "");
#define FD_FIELDS_class_14662d5b0 FD_FIELDS_class_1461d2110
struct class_14662d5b0 { union { struct class_14662d5b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662d5b0 
#ifdef __cplusplus
int32_t vf2(); int32_t vf34(struct s_1412af7c0_34 *a2); struct class_14662d5b0 * ctor(uint64_t a2); struct class_14662d5b0 * deleting_dtor(uint32_t a2); struct s_14453eb60_16 * vf29(); uint64_t vf15(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662d5b0) == 1640, "");
#define s_14453e240_32 class_146628a10
#define s_14453e3d0_32 class_146628a10

struct class_14662d5b0;

extern const uint8_t g_14662d5b0[];

uint64_t class_1466302d0__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_14453e300(void);
void *class_1466302d0__vf4(uint64_t a1, void *a2);
uint64_t class_1466302d0__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
