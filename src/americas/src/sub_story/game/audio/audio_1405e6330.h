#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#define s_1405e6330_2 s_1400016d0_33
#define s_1405e6470_0 s_140163360_0
#define s_1405e6610_0 s_140163360_0
#define s_1405e67b0_32 s_1405d5480_32
#define s_1405e6ae0_0 s_140163360_0
#define s_144e25680_0 s_1400016d0_33

#define FD_SLOTS_class_1463a25f0 FD_SLOTS_class_1463a2290 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27__purecall; \
    fn_t vf28__purecall;
struct class_1463a25f0_vtbl { FD_SLOTS_class_1463a25f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a25f0_vtbl) == 232, "");
#define FD_SLOTS_class_1463adb90 FD_SLOTS_class_1463a2290 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26;
struct class_1463adb90_vtbl { FD_SLOTS_class_1463adb90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463adb90_vtbl) == 216, "");
#define FD_SLOTS_class_1463ade30 FD_SLOTS_class_1463a25f0
struct class_1463ade30_vtbl { FD_SLOTS_class_1463ade30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ade30_vtbl) == 232, "");
#define FD_FIELDS_class_1463a25f0 FD_FIELDS_class_1463a2290 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[8]; \
            uint32_t f0x3c_32; \
            uint8_t f0x40_8; \
            uint8_t f0x41_8; \
            uint8_t f0x42_8; \
            uint8_t _pad_0x43[1]; \
            uint32_t f0x44_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[8]; \
            uint64_t f0x28_64; \
            uint8_t _pad1_0x30[15]; \
            uint32_t f0x3f_32; \
        }; \
    };
struct class_1463a25f0 { union { struct class_1463a25f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a25f0 
#ifdef __cplusplus
int32_t vf14(void *a2); struct class_1463a25f0 * ctor(); uint64_t sub_1405e70b0(struct s_1405e70b0_1 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint8_t a5); uint64_t vf18(struct s_1405e70b0_1 *a2, struct s_1400016d0_33 *a3); void vf22(struct s_1405e70b0_1 *a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a25f0) == 72, "");
#define FD_FIELDS_class_1463adb90 FD_FIELDS_class_1463a2290 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;
struct class_1463adb90 { union { struct class_1463adb90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463adb90 
#ifdef __cplusplus
uint64_t vf18(void *a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463adb90) == 64, "");
#define FD_FIELDS_class_1463ade30 FD_FIELDS_class_1463a25f0 \
    uint64_t f0x48_64;
struct class_1463ade30 { union { struct class_1463ade30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ade30 
#ifdef __cplusplus
void vf27(void *a2); void vf28(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ade30) == 80, "");
struct s_1405e65f0_0 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e65f0_0) == 65, "");

struct class_1463a25f0;
struct class_1463adb90;
struct class_1463ade30;
struct s_1400016d0_33;
struct s_140163360_0;
struct s_140163360_0;
struct s_140163360_0;
struct s_1400016d0_33;

int8_t class_1463adb90__vf23(struct class_1463adb90 *self, void *a2, struct s_1405e6330_2 *a3);
void *sub_1405e63c0(uint32_t a1, void *a2, uint32_t a3);
void sub_1405e6470(struct s_1405e6470_0 *a1, void *a2);
int32_t sub_1405e65f0(struct class_1463a25f0 *a1, struct s_1405e6ae0_0 *a2);
void sub_1405e6610(struct s_1405e6610_0 *a1, void *a2, void *a3, void *a4);
int8_t sub_1405e67b0(struct s_144e25680_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
