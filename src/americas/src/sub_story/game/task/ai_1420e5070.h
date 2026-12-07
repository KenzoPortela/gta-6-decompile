#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e5070_32 s_140001440_32
#define s_1420e5070_33 s_1402772f0_35
#define s_1420e5070_35 s_1405aa280_36
#define s_1420e5070_36 s_1400df830_33
#define s_1420e5070_37 s_140085df0_32

#define FD_SLOTS_class_146610670 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146610670_vtbl { FD_SLOTS_class_146610670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146610670_vtbl) == 88, "");
#define FD_FIELDS_class_146610670 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146610670 { union { struct class_146610670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146610670 
#ifdef __cplusplus
uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146610670) == 32, "");
struct s_1420e5070_34 {
    uint8_t _pad_0x0[1160];
    uint64_t f0x488_64;
    uint8_t _pad_0x490[8];
    uint64_t f0x498_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e5070_34) == 1184, "");

struct class_146610670;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
