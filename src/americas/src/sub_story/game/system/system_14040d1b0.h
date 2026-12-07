#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d870.h"
#define s_14040d2c0_0 s_14040d250_32
#define s_14040d2f0_0 s_14040d250_32
#define s_14040d410_0 s_140014c60_34
#define s_14040d410_32 s_140001440_34
#define s_14040d410_33 s_1400179c0_32
#define s_14040d5e0_33 s_140036ff0_33
#define s_14040d5e0_34 s_140073030_34
#define s_14040d840_32 s_1401506a0_32

#define FD_SLOTS_class_146385f90 FD_SLOTS_class_1463854c0
struct class_146385f90_vtbl { FD_SLOTS_class_146385f90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385f90_vtbl) == 80, "");
#define FD_FIELDS_class_146385f90 FD_FIELDS_class_1463854c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xe184[60]; \
            union { uint32_t f0xe1c0_32; float f0xe1c0_f32; }; \
            union { uint32_t f0xe1c4_32; float f0xe1c4_f32; }; \
            uint8_t _pad_0xe1c8[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xe184[60]; \
            uint64_t f0xe1c0_64; \
        }; \
    };
struct class_146385f90 { union { struct class_146385f90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385f90 
#ifdef __cplusplus
__regs_t vf7(void *a2, struct s_140004ce0_1 *a3); int32_t vf6(struct s_140005030_32 *a2, void *a3); struct class_146385f90 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf9(void *a2, void *a3, struct s_140168500_37 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385f90) == 57808, "");
struct s_14040d1b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[57388];
    uint8_t f0xe060_8;
    uint8_t _pad_0xe061[31];
    uint32_t f0xe080_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040d1b0_0) == 57476, "");
struct s_14040d250_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040d250_0) == 44, "");
struct s_14040d250_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[57644];
    uint32_t f0xe178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040d250_32) == 57724, "");
struct s_14040d5e0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040d5e0_0) == 72, "");
struct s_14040d5e0_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040d5e0_32) == 60, "");

struct class_146385ef0;
struct class_146385f90;
struct s_14040d1b0_0;
struct s_14040d250_0;
struct s_14040d250_32;
struct s_14040d250_32;
struct s_140014c60_34;
struct s_14040d5e0_0;

extern const uint8_t g_1463854c0[];
extern uint32_t g_14a020ed4;
extern uint8_t g_14a020ed8[];

void sub_14040d1b0(struct s_14040d1b0_0 *a1);
void sub_14040d250(struct s_14040d250_0 *a1);
void sub_14040d2c0(struct s_14040d2c0_0 *a1);
uint64_t sub_14040d2f0(struct s_14040d2f0_0 *a1);
void sub_14040d410(struct s_14040d410_0 *a1);
void sub_14040d5e0(struct s_14040d5e0_0 *a1);
int8_t sub_14040d840(uint32_t a1);

#ifdef __cplusplus
}
#endif
