#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#define s_1426fdfc0_0 s_140003340_34
#define s_1426fdfc0_1 s_140003340_34
#define s_144ef3fe0_0 s_1400016d0_33

#define FD_SLOTS_class_146237930 FD_SLOTS_class_14620ae90
struct class_146237930_vtbl { FD_SLOTS_class_146237930 } __attribute__((packed));
_Static_assert(sizeof(struct class_146237930_vtbl) == 1152, "");
#define FD_FIELDS_class_146237930 FD_FIELDS_class_14620ae90
struct class_146237930 { union { struct class_146237930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146237930 
#ifdef __cplusplus
struct class_146237930 * ctor(uint32_t a2, struct s_1400016d0_33 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16); struct s_1426fe060_16 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146237930) == 1640, "");
struct s_1426fe060_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[268];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426fe060_16) == 292, "");

struct class_146237930;
struct s_140003340_34;
struct s_140003340_34;
struct s_1426fe060_16;
struct s_1400016d0_33;

extern const uint8_t g_146237930[];
extern const uint8_t g_1462c78c0[];

int8_t sub_1426fdfc0(struct s_1426fdfc0_0 *a1, struct s_1426fdfc0_1 *a2);
int32_t sub_1426fe000(void);
int32_t sub_1426fe010(void *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
