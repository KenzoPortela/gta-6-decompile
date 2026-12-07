#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_1442691e0_0 s_140007f80_0
#define s_144269210_0 s_140007f80_0
#define s_144269210_33 s_140309be0_32
#define s_144268f70_32 s_140003730_35
#define s_144269210_32 s_1407fe150_1
#define s_144269360_3 s_140005030_32
#define s_144269430_32 s_1400044d0_16
#define s_1442696c0_32 s_140311030_32
#define s_144269820_33 s_144269820_32

#define FD_SLOTS_class_1465bf990 FD_SLOTS_class_1466c7160 \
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
    fn_t vf12; \
    fn_t vf13;
struct class_1465bf990_vtbl { FD_SLOTS_class_1465bf990 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf990_vtbl) == 112, "");
#define FD_SLOTS_class_1465baeb0 FD_SLOTS_class_1465bf990
struct class_1465baeb0_vtbl { FD_SLOTS_class_1465baeb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465baeb0_vtbl) == 112, "");
#define FD_SLOTS_class_146647cb0 FD_SLOTS_class_146647b40
struct class_146647cb0_vtbl { FD_SLOTS_class_146647cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647cb0_vtbl) == 32, "");
#define FD_FIELDS_class_1465bf990 FD_FIELDS_class_1466c7160
struct class_1465bf990 { union { struct class_1465bf990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bf990 
#ifdef __cplusplus
struct class_1465bf990 * ctor(struct class_146647cb0 *a2); struct class_1465bf990 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void sub_144269280(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf990) == 1640, "");
#define FD_FIELDS_class_1465baeb0 FD_FIELDS_class_1465bf990
struct class_1465baeb0 { union { struct class_1465baeb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465baeb0 
#ifdef __cplusplus
struct class_1465baeb0 * ctor(struct class_146647cb0 *a2); struct class_1465baeb0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465baeb0) == 1640, "");
#define FD_FIELDS_class_146647cb0 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x10[16]; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[56]; \
            uint8_t f0x60_8; \
            uint8_t _pad_0x61[1]; \
            uint8_t f0x62_8; \
            uint8_t _pad_0x63[1]; \
            uint32_t f0x64_32; \
            uint8_t _pad_0x68[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[80]; \
            uint16_t f0x60_16; \
        }; \
    };
struct class_146647cb0 { union { struct class_146647cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647cb0 
#ifdef __cplusplus
struct class_1465baeb0 * vf1(); struct class_146647cb0 * ctor(); struct class_146647cb0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647cb0) == 112, "");
struct s_144269430_33 {
    uint8_t _pad_0x0[7332];
    uint32_t f0x1ca4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144269430_33) == 7336, "");
struct s_144269820_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[60];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[372];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144269820_32) == 488, "");
#define s_144269280_0 class_1465bf990
#define s_144269360_0 class_1465bf990
#define s_144269430_0 class_1465bf990
#define s_144269760_0 class_1465bf990
#define s_144269820_0 class_1465bf990
#define s_144269020_32 class_146628a10
#define s_144269a60_32 class_146628a10
#define s_144269280_32 class_146647cb0
#define s_1442696c0_0 class_146647cb0
#define s_144269760_16 class_146647cb0

struct class_1465baeb0;
struct class_1465be1f0;
struct class_1465bf990;
struct class_146647cb0;
struct s_140005030_32;

extern const uint8_t g_1465baeb0[];
extern const uint8_t g_1465bf990[];

void sub_1442691e0(struct class_1465be1f0 *a1);
void sub_144269210(struct class_1465be1f0 *a1);
void sub_144269360(struct class_1465bf990 *a1, void *a2, void *a3, struct s_144269360_3 *a4);
void sub_144269430(struct class_1465bf990 *a1, void *a2, void *a3);
uint128_t sub_1442696c0(struct class_146647cb0 *a1, void *a2, float a3, uint128_t a4);
void sub_144269760(struct class_1465bf990 *a1, void *a2, void *a3, void *a4);
void sub_144269820(struct class_1465bf990 *a1);

#ifdef __cplusplus
}
#endif
