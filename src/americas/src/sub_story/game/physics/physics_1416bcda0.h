#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_14662d7f0 FD_SLOTS_class_1461d2110
struct class_14662d7f0_vtbl { FD_SLOTS_class_14662d7f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662d7f0_vtbl) == 288, "");
#define FD_FIELDS_class_14662d7f0 FD_FIELDS_class_1461d2110
struct class_14662d7f0 { union { struct class_14662d7f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662d7f0 
#ifdef __cplusplus
struct class_14662d7f0 * ctor(uint64_t a2); struct class_14662d7f0 * deleting_dtor(uint32_t a2); struct s_140e14d70_35 * vf29(); uint64_t vf15(int32_t a2); void vf17(); void vf33();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662d7f0) == 1640, "");
#define s_1416bcda0_32 class_146628a10

struct class_14662d7f0;

extern const uint8_t g_14662d7f0[];
extern const uint8_t g_14662f980[];
extern uint64_t g_149e2f2f0;
extern uint64_t g_149e2f2f8;

uint64_t class_146630330__vf1(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
