#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#define s_1426f34d0_2 s_141187ca0_2
#define s_1426f3350_2 s_140007340_32
#define s_1426f3360_32 s_140001440_34
#define s_1426f3360_33 s_140001440_34
#define s_1426f3450_1 s_140001440_32
#define s_1426f3450_32 s_14036aec0_32
#define s_141187ca0_1 s_1400016d0_33

#define FD_SLOTS_class_146222cb0 FD_SLOTS_class_14620ae90
struct class_146222cb0_vtbl { FD_SLOTS_class_146222cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146222cb0_vtbl) == 1152, "");
#define FD_FIELDS_class_146222cb0 FD_FIELDS_class_14620ae90
struct class_146222cb0 { union { struct class_146222cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146222cb0 
#ifdef __cplusplus
int32_t vf109(struct s_1400016d0_33 *a2, struct s_141187ca0_2 *a3); int32_t vf8(); struct class_146222cb0 * ctor(void *a2, void *a3, uint32_t a4); struct class_146222cb0 * vf140(); void * vf59(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146222cb0) == 1640, "");
struct s_1426f32c0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426f32c0_32) == 52, "");

struct class_146222cb0;
struct s_1400016d0_33;
struct s_140007340_32;
struct s_140001440_32;
struct s_141187ca0_2;

extern const uint8_t g_146222cb0[];

int32_t sub_1426f32b0(void);
int8_t class_146222cb0__vf50(uint64_t a1, uint64_t a2, struct s_1426f3350_2 *a3);
int32_t class_146222cb0__vf86(uint64_t a1, struct s_1426f3450_1 *a2);

#ifdef __cplusplus
}
#endif
