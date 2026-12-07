#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#define s_1426e7ba0_34 s_1400016d0_33
#define s_1426e7b10_32 s_1400019e0_34
#define s_1426e7ba0_1 s_140001440_32
#define s_1426e7ba0_32 s_140001440_34
#define s_1426e7ba0_33 s_14003eee0_32
#define s_1426e7d40_32 s_140002320_36

#define FD_SLOTS_class_14620fe50 FD_SLOTS_class_14620ae90
struct class_14620fe50_vtbl { FD_SLOTS_class_14620fe50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14620fe50_vtbl) == 1152, "");
#define FD_FIELDS_class_14620fe50 FD_FIELDS_class_14620ae90
struct class_14620fe50 { union { struct class_14620fe50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14620fe50 
#ifdef __cplusplus
int32_t vf86(struct s_140001440_32 *a2); struct class_14620fe50 * ctor(void *a2); struct class_14620fe50 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14620fe50) == 1640, "");

struct class_14620fe50;
struct s_140001440_32;

extern const uint8_t g_14620fe50[];
extern uint32_t g_1477b17e0;
extern uint32_t g_1477b17e4;

int32_t sub_1426e7b90(void);
int8_t class_14620fe50__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
