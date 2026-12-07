#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14025e090_32 s_1400016d0_33
#define s_14025db40_0 s_14025daf0_0
#define s_14025db70_32 s_14003d350_38
#define s_14025db70_33 s_1400019e0_34
#define s_14025dd60_32 s_140001000_32
#define s_14025e080_0 s_140014c20_0
#define s_14025e080_1 s_140014c20_0
#define s_14025d7f0_1 s_1400016d0_33
#define s_1406e4b60_1 s_1400016d0_33
#define s_144eb41a0_0 s_1400016d0_33

#define FD_SLOTS_class_1466cd890 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5__purecall; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16__purecall;
struct class_1466cd890_vtbl { FD_SLOTS_class_1466cd890 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466cd890_vtbl) == 136, "");
#define FD_SLOTS_class_1466ccc30 FD_SLOTS_class_1466cd890
struct class_1466ccc30_vtbl { FD_SLOTS_class_1466ccc30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466ccc30_vtbl) == 136, "");
#define FD_FIELDS_class_1466cd890 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32;
struct class_1466cd890 { union { struct class_1466cd890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466cd890 
#ifdef __cplusplus
struct class_1466cd890 * ctor(struct s_1400016d0_33 *a2); void dtor(); void sub_1402f1ef0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466cd890) == 44, "");
#define FD_FIELDS_class_1466ccc30 FD_FIELDS_class_1466cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[560]; \
            uint32_t f0x268_32; \
            uint32_t f0x26c_32; \
            uint8_t _pad_0x270[560]; \
            uint32_t f0x4a0_32; \
            uint32_t f0x4a4_32; \
            uint8_t f0x4a8_8; \
            uint8_t f0x4a9_8; \
            uint8_t f0x4aa_8; \
            uint8_t f0x4ab_8; \
            uint8_t _pad_0x4ac[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[4]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[560]; \
            uint64_t f0x268_64; \
            uint8_t _pad1_0x270[560]; \
            uint64_t f0x4a0_64; \
            uint32_t f0x4a8_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x2c[1149]; \
            uint16_t f0x4a9_16; \
        }; \
    };
struct class_1466ccc30 { union { struct class_1466ccc30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466ccc30 
#ifdef __cplusplus
int8_t vf3(); struct class_1466ccc30 * ctor(struct s_1400016d0_33 *a2); struct class_1466ccc30 * deleting_dtor(uint32_t a2); uint64_t vf4(); uint64_t vf5(struct s_1400016d0_33 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466ccc30) == 1200, "");
struct s_14025daf0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[1];
            uint8_t f0x5_8;
            uint8_t _pad_0x6[122];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[120];
            uint64_t f0x100_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint8_t f0x1_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025daf0_0) == 264, "");
struct s_14025db70_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16360];
    uint32_t f0x4000_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025db70_2) == 16388, "");
struct s_14025de20_32 {
    uint8_t _pad_0x0[306];
    uint8_t f0x132_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025de20_32) == 307, "");
struct s_14025df30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1644];
    uint32_t f0x67c_32;
    uint32_t f0x680_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025df30_0) == 1668, "");
struct s_14025df30_32 {
    uint8_t _pad_0x0[826];
    uint16_t f0x33a_16;
    uint16_t f0x33c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025df30_32) == 830, "");
struct s_14025e090_33 {
    uint8_t _pad_0x0[544];
    uint8_t f0x220_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025e090_33) == 545, "");
#define s_14025db70_0 class_146354540

struct class_1466ccc30;
struct s_1400016d0_33;
struct s_14025daf0_0;
struct s_14025daf0_0;
#define s_14025db70_0 class_146354540
struct class_146354540;
struct s_14025db70_2;
struct s_14025df30_0;
struct s_140014c20_0;
struct s_140014c20_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1466ccc30[];
extern uint64_t g_149e44498;

void sub_14025daf0(struct s_14025daf0_0 *a1);
void sub_14025db40(struct s_14025db40_0 *a1);
uint64_t sub_14025db70(struct s_14025db70_0 *a1, void *a2, struct s_14025db70_2 *a3);
void sub_14025dd50(void *a1, struct s_14025d7f0_1 *a2);
int32_t sub_14025dd60(uint8_t a1, uint32_t a2);
struct class_1466ccc30 *sub_14025dde0(struct s_1406e4b60_1 *a1);
int8_t sub_14025de20(uint32_t a1);
int32_t sub_14025de50(uint8_t a1, uint32_t a2);
void sub_14025ded0(void *a1, struct s_144eb41a0_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7);
int32_t sub_14025df30(struct s_14025df30_0 *a1, void *a2, uint128_t a3, uint32_t a4);
int8_t sub_14025e080(struct s_14025e080_0 *a1, struct s_14025e080_1 *a2);

#ifdef __cplusplus
}
#endif
