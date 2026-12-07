#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#define s_1426fe1f0_0 s_140003340_34
#define s_1426fe1f0_1 s_140003340_34
#define s_1426fe410_16 s_1426fe280_16
#define s_144ef3fe0_0 s_1400016d0_33

#define FD_SLOTS_class_146237db0 FD_SLOTS_class_14620ae90
struct class_146237db0_vtbl { FD_SLOTS_class_146237db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146237db0_vtbl) == 1152, "");
#define FD_SLOTS_class_146238230 FD_SLOTS_class_14620ae90
struct class_146238230_vtbl { FD_SLOTS_class_146238230 } __attribute__((packed));
_Static_assert(sizeof(struct class_146238230_vtbl) == 1152, "");
#define FD_FIELDS_class_146237db0 FD_FIELDS_class_14620ae90
struct class_146237db0 { union { struct class_146237db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146237db0 
#ifdef __cplusplus
struct class_146237db0 * ctor(uint32_t a2, uint8_t a3, struct s_1400016d0_33 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11); struct s_1426fe280_16 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146237db0) == 1640, "");
#define FD_FIELDS_class_146238230 FD_FIELDS_class_14620ae90
struct class_146238230 { union { struct class_146238230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146238230 
#ifdef __cplusplus
struct class_146238230 * ctor(uint32_t a2, uint8_t a3, struct s_1400016d0_33 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11); struct s_1426fe280_16 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146238230) == 1640, "");
struct s_1426fe280_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[252];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426fe280_16) == 276, "");

struct class_146237db0;
struct class_146238230;
struct s_140003340_34;
struct s_140003340_34;
struct s_1426fe280_16;
struct s_1426fe280_16;
struct s_1400016d0_33;

extern const uint8_t g_146237db0[];
extern const uint8_t g_146238230[];
extern const uint8_t g_1462c7d40[];

int8_t sub_1426fe1f0(struct s_1426fe1f0_0 *a1, struct s_1426fe1f0_1 *a2);
int32_t sub_1426fe230(void *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
