#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#define s_140320ab0_32 s_1400016d0_33
#define s_140320ab0_34 s_140212fd0_33
#define s_1403205a0_32 s_140214df0_32
#define s_140320ab0_0 s_140214df0_32
#define s_1403205a0_33 s_140001440_32
#define s_1403205a0_34 s_140096f50_136
#define s_140320630_34 s_140073030_34
#define s_140320630_35 s_140026960_0
#define s_140320ab0_35 s_1402d7080_32
#define s_140320ab0_36 s_140001440_34
#define s_140320ab0_37 s_140007210_32

#define FD_SLOTS_class_14638c900 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
#define FD_SLOTS_class_14638cdb0 FD_SLOTS_class_14638b0b0
struct class_14638cdb0_vtbl { FD_SLOTS_class_14638cdb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638cdb0_vtbl) == 48, "");
#define FD_SLOTS_class_14638ced0 FD_SLOTS_class_14638cea0
struct class_14638ced0_vtbl { FD_SLOTS_class_14638ced0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638ced0_vtbl) == 48, "");
#define FD_SLOTS_class_14638cf30 FD_SLOTS_class_14638c900
struct class_14638cf30_vtbl { FD_SLOTS_class_14638cf30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638cf30_vtbl) == 48, "");
#define FD_SLOTS_class_1465c71d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c71d0_vtbl { FD_SLOTS_class_1465c71d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c71d0_vtbl) == 56, "");
#define FD_SLOTS_class_1465c73d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c73d0_vtbl { FD_SLOTS_class_1465c73d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c73d0_vtbl) == 56, "");
#define FD_SLOTS_class_1465c7490 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c7490_vtbl { FD_SLOTS_class_1465c7490 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7490_vtbl) == 56, "");
#define FD_SLOTS_class_1465c8580 FD_SLOTS_class_14647da00
struct class_1465c8580_vtbl { FD_SLOTS_class_1465c8580 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8580_vtbl) == 104, "");
#define FD_FIELDS_class_14638c900
#define FD_FIELDS_class_14638cdb0 FD_FIELDS_class_14638b0b0
struct class_14638cdb0 { union { struct class_14638cdb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638cdb0 
#ifdef __cplusplus
struct class_1465c71d0 * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638cdb0) == 40, "");
#define FD_FIELDS_class_14638ced0 FD_FIELDS_class_14638cea0 \
    uint8_t _pad_0x8[80];
struct class_14638ced0 { union { struct class_14638ced0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638ced0 
#ifdef __cplusplus
struct class_1465c73d0 * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638ced0) == 88, "");
#define FD_FIELDS_class_14638cf30 FD_FIELDS_class_14638c900 \
    uint8_t _pad_0x8[120];
struct class_14638cf30 { union { struct class_14638cf30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638cf30 
#ifdef __cplusplus
struct class_14638cf30 * ctor(); struct class_14638cf30 * deleting_dtor(uint32_t a2); struct class_1465c7490 * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638cf30) == 128, "");
#define FD_FIELDS_class_1465c71d0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    union { uint64_t f0x20_64; struct class_14638cdb0 *f0x20_p; };
struct class_1465c71d0 { union { struct class_1465c71d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c71d0 
#ifdef __cplusplus
struct class_1465c71d0 * ctor(struct class_14638cdb0 *a2, uint64_t a3); uint64_t vf4(struct s_1400016d0_33 *a2, struct s_140001440_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c71d0) == 40, "");
#define FD_FIELDS_class_1465c73d0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    union { uint64_t f0x20_64; struct class_14638ced0 *f0x20_p; };
struct class_1465c73d0 { union { struct class_1465c73d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c73d0 
#ifdef __cplusplus
struct class_1465c73d0 * ctor(struct class_14638ced0 *a2, uint64_t a3); uint64_t vf4(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c73d0) == 40, "");
#define FD_FIELDS_class_1465c7490 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[4]; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64; \
            union { uint64_t f0x20_64; struct class_14638cf30 *f0x20_p; }; \
            uint8_t _pad_0x28[72]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[104]; \
            uint64_t f0x70_64; \
        }; \
    };
struct class_1465c7490 { union { struct class_1465c7490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c7490 
#ifdef __cplusplus
struct class_1465c7490 * ctor(struct class_14638cf30 *a2, uint64_t a3); uint64_t vf4(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7490) == 124, "");
#define FD_FIELDS_class_1465c8580 FD_FIELDS_class_14647da00 \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;
struct class_1465c8580 { union { struct class_1465c8580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c8580 
#ifdef __cplusplus
struct class_1465c8580 * ctor_2(struct class_1465d43f0 *a2, void *a3); struct class_1465c8580 * vf3(uint32_t a2); uint64_t vf4(); uint64_t vf6(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8580) == 64, "");
struct s_140320630_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140320630_32) == 80, "");
struct s_140320630_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140320630_33) == 24, "");
struct s_140320ab0_33 {
    uint8_t _pad_0x0[1344];
    uint32_t f0x540_32;
    uint8_t _pad_0x544[192];
    uint32_t f0x604_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140320ab0_33) == 1544, "");
#define s_1403205a0_35 class_1462e6510
#define s_140320630_0 class_1465c8580
#define s_1403207b0_32 class_146628a10
#define s_140320890_32 class_146628a10
#define s_140320990_32 class_146628a10

struct class_14638cdb0;
struct class_14638ced0;
struct class_14638cf30;
struct class_1465c71d0;
struct class_1465c73d0;
struct class_1465c7490;
struct class_1465c8580;
struct s_140214df0_32;

extern const uint8_t g_1465c71d0[];
extern const uint8_t g_1465c73d0[];
extern const uint8_t g_1465c7490[];
extern uint64_t g_149a9e888;
extern uint32_t g_149a9e970;
extern uint32_t g_149a9e9a0;

void sub_140320630(struct class_1465c8580 *a1);
uint64_t sub_140320ab0(struct s_140320ab0_0 *a1);

#ifdef __cplusplus
}
#endif
