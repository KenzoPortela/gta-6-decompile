#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_142005950.h"
#define s_1431f5a40_0 s_140268300_33
#define s_1431f5c00_0 s_1431f55a0_0
#define s_1431f5c80_0 s_1431f5620_0
#define s_1431f5f80_0 s_140b5f150_37
#define s_1431f5fe0_0 s_1400b6b80_33
#define s_1431b8ac0_0 s_14026bba0_0
#define s_1431b8ac0_3 s_1400095e0_32

#define FD_SLOTS_class_1463d8920 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_1463d8920_vtbl { FD_SLOTS_class_1463d8920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8920_vtbl) == 104, "");
#define FD_SLOTS_class_1463d8990 FD_SLOTS_class_1463d7530 \
    fn_t vf12;
struct class_1463d8990_vtbl { FD_SLOTS_class_1463d8990 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8990_vtbl) == 104, "");
#define FD_FIELDS_class_1463d8920 \
    uint8_t _pad_0x8[48]; \
    uint32_t f0x38_32; \
    uint8_t f0x3c_8;
struct class_1463d8920 { union { struct class_1463d8920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d8920 
#ifdef __cplusplus
uint64_t vf12(struct s_14026bba0_0 *a2, struct s_1400095e0_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8920) == 61, "");
#define FD_FIELDS_class_1463d8990 FD_FIELDS_class_1463d7530 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[16]; \
            uint16_t f0x30_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1463d8990 { union { struct class_1463d8990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d8990 
#ifdef __cplusplus
struct class_1463d8990 * ctor(uint64_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8990) == 50, "");
struct s_1431f5ff0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[33];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[6];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431f5ff0_0) == 61, "");
#define s_1431f5a40_32 class_146628a10
#define s_1431f5b30_32 class_146628a10

struct class_1463d8920;
struct class_1463d8990;
struct s_14026bba0_0;
struct s_1400095e0_32;
struct s_140268300_33;
struct s_1431f55a0_0;
struct s_1431f5620_0;
struct s_140b5f150_37;
struct s_1400b6b80_33;
struct s_1431f5ff0_0;

extern const uint8_t g_1463d8920[];
extern const uint8_t g_1463d8990[];

struct class_1463d8990 *sub_1431f5a40(struct s_1431f5a40_0 *a1);
struct class_1463d8990 *sub_1431f5b30(struct class_1463d8990 *a1, uint32_t a2);
void sub_1431f5c00(struct s_1431f5c00_0 *a1);
uint64_t sub_1431f5c80(struct s_1431f5c80_0 *a1, uint32_t a2);
uint64_t sub_1431f5f80(struct s_1431f5f80_0 *a1);
int8_t sub_1431f5fe0(struct s_1431f5fe0_0 *a1);
int8_t sub_1431f5ff0(struct s_1431f5ff0_0 *a1);

#ifdef __cplusplus
}
#endif
