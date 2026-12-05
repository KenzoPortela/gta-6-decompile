#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a622e0_32 s_140034e90_1
#define s_140a622e0_33 s_140034e90_1
#define s_140a62880_32 s_140034e90_1
#define s_140a62880_33 s_140034e90_1
#define s_140a62af0_33 s_140034e90_1
#define s_140a62f30_32 s_140034e90_1
#define s_140a636b0_33 s_140034e90_1
#define s_140a636b0_34 s_140034e90_1
#define s_140a636b0_37 s_1400cb560_0
#define s_140a62880_0 s_14016c040_0
#define s_140a632b0_35 s_14016dc20_32
#define s_140a632b0_36 s_14016dc20_32
#define s_140a632b0_37 s_14016dc20_32
#define s_140a632b0_38 s_14016dc20_32
#define s_140a632b0_39 s_14016dc20_32
#define s_140a632b0_40 s_14016dc20_32
#define s_140a62880_34 s_1402a20c0_32
#define s_140a62af0_32 s_140609410_33
#define s_140a62520_33 s_14072e590_33
#define s_140a62730_0 s_14072e590_33
#define s_140a622e0_36 s_1402fbe40_32
#define s_140a622e0_37 s_1400c82f0_32
#define s_140a62610_0 s_14002eb40_36
#define s_140a62680_32 s_1400189b0_35
#define s_140a62800_32 s_1400189b0_35
#define s_140a62800_33 s_1400189b0_35
#define s_140a62a90_32 s_1402770a0_32
#define s_140a63270_32 s_1400189b0_35
#define s_140a632b0_32 s_1400189b0_35
#define s_140a632b0_33 s_1400189b0_35
#define s_140a632b0_34 s_1400189b0_35
#define s_140a632b0_41 s_1400189b0_35
#define s_140a632b0_42 s_1400189b0_35
#define s_140a636b0_35 s_1402fbe40_32
#define s_140a636b0_36 s_1400c82f0_32
#define s_140a636b0_39 s_140003340_34
#define s_14072e590_33 s_1404b31d0_0
#define s_140c2a520_0 s_1400716e0_0

#define FD_SLOTS_class_146675370 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_146675370_vtbl { FD_SLOTS_class_146675370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675370_vtbl) == 104, "");
#define FD_SLOTS_class_14633c410 FD_SLOTS_class_146675370 \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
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
    fn_t vf27;
struct class_14633c410_vtbl { FD_SLOTS_class_14633c410 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633c410_vtbl) == 224, "");
#define FD_SLOTS_class_14633c4f0 FD_SLOTS_class_14633c410 \
    fn_t vf28; \
    fn_t vf29;
struct class_14633c4f0_vtbl { FD_SLOTS_class_14633c4f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633c4f0_vtbl) == 240, "");
#define FD_SLOTS_class_1466754f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466754f0_vtbl { FD_SLOTS_class_1466754f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466754f0_vtbl) == 40, "");
#define FD_SLOTS_class_146675550 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146675550_vtbl { FD_SLOTS_class_146675550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675550_vtbl) == 40, "");
#define FD_SLOTS_class_146724de0 FD_SLOTS_class_14633c410 \
    fn_t vf28; \
    fn_t vf29;
struct class_146724de0_vtbl { FD_SLOTS_class_146724de0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146724de0_vtbl) == 240, "");
#define FD_FIELDS_class_146675370 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_146675370 { union { struct class_146675370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675370 
#ifdef __cplusplus
struct class_146675370 * ctor(); struct class_146675370 * deleting_dtor(uint32_t a2); void dtor(); void sub_140a62520();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675370) == 32, "");
#define FD_FIELDS_class_14633c410 FD_FIELDS_class_146675370 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[1]; \
            uint8_t f0x4a_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[12]; \
            uint32_t f0x2c_32; \
            uint8_t _pad1_0x30[24]; \
            uint16_t f0x48_16; \
        }; \
    };
struct class_14633c410 { union { struct class_14633c410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633c410 
#ifdef __cplusplus
struct class_14633c410 * ctor(uint16_t a2, uint8_t a3); struct class_14633c410 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633c410) == 75, "");
#define FD_FIELDS_class_14633c4f0 FD_FIELDS_class_14633c410 \
    uint8_t _pad_0x4b[5]; \
    union { uint64_t f0x50_64; struct class_14633c410 *f0x50_p; }; \
    uint8_t f0x58_8;
struct class_14633c4f0 { union { struct class_14633c4f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633c4f0 
#ifdef __cplusplus
int8_t vf29(); struct class_14633c4f0 * ctor(uint16_t a2); struct class_14633c4f0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633c4f0) == 89, "");
#define FD_FIELDS_class_1466754f0 \
    uint16_t f0x8_16; \
    uint16_t f0xa_16; \
    uint16_t f0xc_16; \
    uint16_t f0xe_16; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[14]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[44]; \
    union { uint32_t f0x5c_32; float f0x5c_f32; }; \
    uint8_t _pad_0x60[8]; \
    uint32_t f0x68_32; \
    uint64_t f0x6c_64; \
    uint8_t f0x74_8; \
    uint8_t _pad_0x75[3]; \
    union { uint64_t f0x78_64; struct class_1465a20c0 *f0x78_p; }; \
    uint8_t _pad_0x80[32]; \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[12];
struct class_1466754f0 { union { struct class_1466754f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466754f0 
#ifdef __cplusplus
int32_t vf1(); struct class_1466754f0 * ctor_2(uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5); struct class_1466754f0 * vf0(uint32_t a2); void ctor(); void vf2(); void vf3(struct class_146696f80 *a2, struct s_1400682f0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466754f0) == 176, "");
#define FD_FIELDS_class_146675550 \
    uint16_t f0x8_16; \
    uint16_t f0xa_16; \
    uint16_t f0xc_16; \
    uint16_t f0xe_16; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[34]; \
    union { uint32_t f0x34_32; float f0x34_f32; }; \
    uint8_t _pad_0x38[8]; \
    uint32_t f0x40_32; \
    uint64_t f0x44_64; \
    uint8_t f0x4c_8; \
    uint8_t _pad_0x4d[3]; \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4];
struct class_146675550 { union { struct class_146675550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675550 
#ifdef __cplusplus
struct class_146675550 * ctor_2(uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5); struct class_146675550 * vf0(uint32_t a2); uint128_t vf1(); void ctor(); void vf2(); void vf3(struct s_140003ab0_36 *a2, struct s_1400ffb50_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675550) == 104, "");
#define FD_FIELDS_class_146724de0 FD_FIELDS_class_14633c410 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x4b[1456]; \
            uint8_t f0x5fb_8; \
            uint8_t _pad_0x5fc[44]; \
            uint8_t f0x628_8; \
            uint8_t _pad_0x629[43]; \
            uint8_t f0x654_8; \
            uint8_t _pad_0x655[91]; \
            uint64_t f0x6b0_64;  \
            uint64_t f0x6b8_64;  \
            uint64_t f0x6c0_64;  \
            uint8_t _pad_0x6c8[32]; \
            uint64_t f0x6e8_64;  \
            uint64_t f0x6f0_64;  \
            uint64_t f0x6f8_64;  \
            uint8_t _pad_0x700[152]; \
            uint32_t f0x798_32; \
            uint8_t _pad_0x79c[16]; \
            uint64_t f0x7ac_64; \
            uint64_t f0x7b4_64; \
            uint64_t f0x7bc_64; \
            uint32_t f0x7c4_32; \
            uint8_t _pad_0x7c8[16]; \
            uint32_t f0x7d8_32; \
            uint8_t _pad_0x7dc[288]; \
            uint32_t f0x8fc_32; \
            uint8_t _pad_0x900[56]; \
            uint32_t f0x938_32; \
            uint8_t _pad_0x93c[56]; \
            uint32_t f0x974_32; \
            uint8_t _pad_0x978[56]; \
            uint32_t f0x9b0_32; \
            uint8_t _pad_0x9b4[76]; \
            uint32_t f0xa00_32; \
            uint8_t _pad_0xa04[84]; \
            uint64_t f0xa58_64; \
            uint32_t f0xa60_32; \
            uint8_t _pad_0xa64[24]; \
            uint16_t f0xa7c_16; \
            uint8_t _pad_0xa7e[15]; \
            uint64_t f0xa8d_64; \
            uint32_t f0xa95_32; \
            uint32_t f0xa99_32; \
            uint8_t f0xa9d_8; \
            uint8_t f0xa9e_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x4b[2577]; \
            uint64_t f0xa5c_64; \
        }; \
    };
struct class_146724de0 { union { struct class_146724de0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146724de0 
#ifdef __cplusplus
struct class_146724de0 * ctor_2(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146724de0) == 2719, "");
struct s_140a622e0_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a622e0_35) == 64, "");
struct s_140a62520_32 {
    uint8_t _pad_0x0[515];
    uint8_t f0x203_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a62520_32) == 516, "");
struct s_140a632b0_43 {
    uint8_t _pad_0x0[688];
    uint32_t f0x2b0_32;
    uint32_t f0x2b4_32;
    uint8_t _pad_0x2b8[8];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a632b0_43) == 712, "");
struct s_140a636b0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a636b0_32) == 64, "");
struct s_140a636b0_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a636b0_38) == 32, "");
#define s_140a62a90_0 class_14633bb60
#define s_140a62c10_1 class_1465a20c0
#define s_140a62ee0_1 class_1465a20c0
#define s_140a62200_32 class_146628a10
#define s_140a622e0_34 class_146628a10
#define s_140a62af0_34 class_146628a10
#define s_140a62c90_32 class_146628a10
#define s_140a62e00_32 class_146628a10
#define s_140a62f30_33 class_146628a10
#define s_140a632b0_44 class_146628a10
#define s_140a63b30_32 class_146628a10
#define s_140a63c20_0 class_146628a10
#define s_140a62520_0 class_146675370
#define s_140a62c10_0 class_1466754f0
#define s_140a62ee0_0 class_146675550
#define s_140a636b0_0 class_146721410
#define s_140a62af0_0 class_146727850

struct class_14633bb60;
struct class_14633c410;
struct class_14633c4f0;
struct class_1465a20c0;
struct class_146675370;
struct class_146675460;
struct class_1466754f0;
struct class_146675520;
struct class_146675550;
struct class_146675580;
struct class_146721410;
struct class_146721a30;
struct class_146724de0;
struct class_1467256f0;
struct class_146726e60;
struct class_146727850;
struct s_14002eb40_36;
struct s_1404b31d0_0;
struct s_14016c040_0;
#define s_140a62af0_0 class_146727850
struct class_146727850;
#define s_140a62c10_0 class_1466754f0
struct class_1466754f0;
#define s_140a62ee0_0 class_146675550
struct class_146675550;
#define s_140a62ee0_1 class_1465a20c0
struct class_1465a20c0;
#define s_140a63c20_0 class_146628a10
struct class_146628a10;
struct s_1400716e0_0;

extern const uint8_t g_14633c410[];
extern const uint8_t g_14633c4f0[];
extern const uint8_t g_146675370[];
extern const uint8_t g_146721410[];
extern const uint8_t g_146724de0[];
extern const uint8_t g_1467256f0[];
extern const uint8_t g_146726e60[];
extern uint64_t g_149e44ff8;
extern uint64_t g_14abbcf90;
extern uint64_t g_14abbd3f0;
extern uint64_t g_14abbebd8;
extern uint64_t g_14abbebf0;
extern uint64_t g_14abbed78;

int8_t sub_140a62610(struct s_140a62610_0 *a1);
void sub_140a62730(struct s_140a62730_0 *a1);
void *sub_140a62780(void *a1, uint32_t a2);
void sub_140a627a0(void *a1);
void sub_140a62880(struct s_140a62880_0 *a1);
void sub_140a62a90(struct class_14633bb60 *a1, uint32_t a2, uint8_t a3);
void sub_140a62af0(struct s_140a62af0_0 *a1);
void sub_140a62c10(struct s_140a62c10_0 *a1, struct class_1465a20c0 *a2);
void sub_140a62c60(struct s_140a63c20_0 *a1, struct s_140c2a520_0 *a2);
void sub_140a62d70(struct class_14633c4f0 *a1);
void sub_140a62ee0(struct s_140a62ee0_0 *a1, struct s_140a62ee0_1 *a2);
void sub_140a63040(void *a1);
void sub_140a63270(void *a1);
uint64_t sub_140a636b0(struct class_146721410 *a1);
void sub_140a63c20(struct s_140a63c20_0 *a1, struct s_140c2a520_0 *a2);

#ifdef __cplusplus
}
#endif
