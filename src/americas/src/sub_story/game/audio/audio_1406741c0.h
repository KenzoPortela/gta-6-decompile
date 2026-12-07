#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_1407ce8e0.h"
#define s_1406741e0_0 s_140622d30_33
#define s_140674230_1 s_140005a50_0
#define s_1406743d0_32 s_14001a900_38
#define s_140674480_32 s_14001a900_38
#define s_1406744e0_1 s_14057b330_32

#define FD_SLOTS_class_1461976a0 FD_SLOTS_class_146197590
struct class_1461976a0_vtbl { FD_SLOTS_class_1461976a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461976a0_vtbl) == 264, "");
#define FD_FIELDS_class_1461976a0 FD_FIELDS_class_146197590 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint16_t f0x40_16; \
            uint8_t f0x42_8; \
            uint8_t _pad_0x43[13]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x28_64;  \
        }; \
    };
struct class_1461976a0 { union { struct class_1461976a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461976a0 
#ifdef __cplusplus
int32_t vf19(uint64_t a2, struct s_140674770_0 *a3, float a4); int8_t vf17(void *a2, void *a3); int8_t vf9(void *a2); struct class_1461976a0 * ctor(uint32_t a2, void *a3, uint8_t a4, uint8_t a5); uint64_t vf32(struct s_140101200_32 *a2); void * vf2(void *a2); void sub_145bb8f40();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461976a0) == 80, "");
struct s_140674230_0 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[52];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[233];
    uint8_t f0x12d_8;
    uint8_t f0x12e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140674230_0) == 303, "");
struct s_140674320_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[1];
    uint8_t f0x4b_8;
    uint8_t _pad_0x4c[1];
    uint8_t f0x4d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140674320_0) == 78, "");

struct class_1461976a0;
struct class_146624f30;
struct s_140622d30_33;
struct s_140674230_0;
struct s_140005a50_0;
struct s_140674320_0;
struct s_14057b330_32;
struct s_140674770_0;

int32_t sub_1406741e0(struct s_1406741e0_0 *a1, void *a2);
int32_t sub_140674230(struct s_140674230_0 *a1, struct s_140674230_1 *a2);
int8_t sub_140674320(struct s_140674320_0 *a1, uint8_t a2, int32_t a3);
int32_t sub_1406744e0(struct s_140674770_0 *a1, struct s_1406744e0_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
