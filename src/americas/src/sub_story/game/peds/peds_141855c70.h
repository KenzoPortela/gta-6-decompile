#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_141855d20_32 s_1400016d0_33
#define s_141855d20_33 s_1400016d0_33
#define s_141856170_2 s_1400016d0_33
#define s_141856300_2 s_1400016d0_33
#define s_1418563e0_32 s_1400016d0_33
#define s_1418563e0_33 s_1400016d0_33
#define s_141855d20_34 s_14002eb40_36
#define s_141856170_32 s_1407fb440_32

#define FD_SLOTS_class_1465bf530 FD_SLOTS_class_1466c7160 \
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
struct class_1465bf530_vtbl { FD_SLOTS_class_1465bf530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf530_vtbl) == 112, "");
#define FD_SLOTS_class_1466478f0 FD_SLOTS_class_146647b40
struct class_1466478f0_vtbl { FD_SLOTS_class_1466478f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466478f0_vtbl) == 32, "");
#define FD_FIELDS_class_1465bf530 FD_FIELDS_class_1466c7160
struct class_1465bf530 { union { struct class_1465bf530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bf530 
#ifdef __cplusplus
struct class_1465bf530 * ctor(struct class_1466478f0 *a2); struct class_1465bf530 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf530) == 1640, "");
#define FD_FIELDS_class_1466478f0 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x10[8]; \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[56]; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[44]; \
            uint64_t f0x90_64;  \
            uint8_t _pad_0x98[8]; \
            uint64_t f0xa0_64;  \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[7]; \
            uint32_t f0xb0_32; \
            union { uint32_t f0xb4_32; float f0xb4_f32; }; \
            union { uint32_t f0xb8_32; float f0xb8_f32; }; \
            union { uint32_t f0xbc_32; float f0xbc_f32; }; \
            uint64_t f0xc0_64;  \
            uint32_t f0xc8_32; \
            uint8_t f0xcc_8; \
            uint8_t f0xcd_8; \
            uint8_t _pad_0xce[2]; \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[164]; \
            uint64_t f0xb4_64; \
            uint8_t _pad1_0xbc[10]; \
            uint64_t f0xc6_64; \
        }; \
    };
struct class_1466478f0 { union { struct class_1466478f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466478f0 
#ifdef __cplusplus
struct class_1465baaa0 * vf1(); struct class_1466478f0 * ctor(); struct class_1466478f0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466478f0) == 216, "");
struct s_1418560d0_32 {
    uint8_t _pad_0x0[3068];
    uint16_t f0xbfc_16;
    uint8_t _pad_0xbfe[10];
    uint64_t f0xc08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418560d0_32) == 3088, "");
struct s_1418563e0_34 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[8];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[602];
    uint8_t f0x33a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418563e0_34) == 827, "");
struct s_1418563e0_35 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[8];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418563e0_35) == 224, "");
#define s_141855d20_0 class_1465bf530
#define s_141856110_0 class_1465bf530
#define s_141856170_0 class_1465bf530
#define s_1418563e0_0 class_1465bf530
#define s_1418560d0_0 class_1466478f0

struct class_1465bf530;
struct class_1466478f0;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_141855d20(struct class_1465bf530 *a1);
void *sub_1418560d0(struct class_1466478f0 *a1);
uint64_t sub_141856110(struct class_1465bf530 *a1);
void sub_141856170(struct class_1465bf530 *a1, void *a2, struct s_141856170_2 *a3, void *a4);
void sub_141856300(struct class_1465bf530 *a1, void *a2, struct s_141856300_2 *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7);
void sub_1418563e0(struct class_1465bf530 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
