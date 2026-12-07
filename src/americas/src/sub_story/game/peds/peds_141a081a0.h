#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#define s_141a08940_2 s_14002cb00_35
#define s_141a08940_1 s_140797890_16
#define s_141a081a0_1 s_140937e50_1
#define s_141a083c0_0 s_140937e50_1
#define s_141a081a0_32 s_140b21bb0_32
#define s_141a083c0_32 s_140b21bb0_32
#define s_141a081a0_33 s_140b21bb0_33
#define s_141a083c0_33 s_140b21bb0_33
#define s_141a081a0_34 s_140b21bb0_34
#define s_141a083c0_34 s_140b21bb0_34
#define s_141a081a0_35 s_140b21bb0_36
#define s_141a081a0_36 s_140b21bb0_37
#define s_141a08270_32 s_140001440_32
#define s_141a08270_34 s_1400095a0_32
#define s_141a08520_33 s_140b22200_36
#define s_141a08520_34 s_1400c69e0_33
#define s_141a08520_35 s_140b22200_36
#define s_141a08520_36 s_1400c69e0_33
#define s_141a08800_32 s_140b22650_33
#define s_141a08940_32 s_140003730_35
#define s_141a08940_33 s_140003730_35
#define s_141a08940_34 s_140003730_35
#define s_14536c310_0 s_1401a1530_0
#define s_14536c320_0 s_1401a1530_0

#define FD_SLOTS_class_146723530 FD_SLOTS_class_14633c4f0
struct class_146723530_vtbl { FD_SLOTS_class_146723530 } __attribute__((packed));
_Static_assert(sizeof(struct class_146723530_vtbl) == 240, "");
#define FD_FIELDS_class_146723530 FD_FIELDS_class_14633c4f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x59[7]; \
            uint64_t f0x60_64;  \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            uint16_t f0x78_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x59[32]; \
            uint8_t f0x79_8; \
        }; \
    };
struct class_146723530 { union { struct class_146723530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146723530 
#ifdef __cplusplus
int8_t vf28(); struct class_146723530 * ctor(); struct class_146723530 * deleting_dtor(uint32_t a2); uint64_t vf13(); void vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146723530) == 122, "");
struct s_141a08270_33 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a08270_33) == 216, "");
struct s_141a08800_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a08800_2) == 16, "");
#define s_141a08300_32 class_146628a10
#define s_141a083c0_35 class_146628a10
#define s_141a08520_32 class_146699e40
#define s_141a08300_33 class_1467232b0
#define s_141a086e0_0 class_1467232b0
#define s_141a08940_0 class_1467232b0

struct class_1465a20c0;
struct class_1467232b0;
struct class_146723530;
struct s_140b21df0_0;
struct s_140937e50_1;
struct s_140937e50_1;
struct s_141a08800_2;
struct s_140797890_16;
struct s_14002cb00_35;
struct s_1401a1530_0;
struct s_1401a1530_0;

extern uint64_t g_14abbd870;

uint64_t sub_141a081a0(struct s_140b21df0_0 *a1, struct s_141a081a0_1 *a2, uint64_t a3, uint64_t a4);
void *sub_141a083c0(struct s_141a083c0_0 *a1);
void sub_141a086e0(struct class_1467232b0 *a1);
void sub_141a08750(struct s_14536c320_0 *a1);
struct s_14536c310_0 *sub_141a08800(struct class_1465a20c0 *a1, uint32_t a2, struct s_141a08800_2 *a3);
void sub_141a08940(struct class_1467232b0 *a1, struct s_141a08940_1 *a2, struct s_141a08940_2 *a3);

#ifdef __cplusplus
}
#endif
