#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140c90ab0.h"
#define s_141266c00_36 s_1400016d0_33
#define s_141266c00_32 s_140886360_36
#define s_141266b10_32 s_140001440_34
#define s_141266c00_33 s_140001440_34
#define s_141266c00_35 s_140001440_34
#define s_141266c00_37 s_1400019e0_34
#define s_141266c00_38 s_1400019e0_34
#define s_141266c00_39 s_140001440_34
#define s_141266c00_40 s_1400019e0_34

#define FD_SLOTS_class_1463b8190 FD_SLOTS_class_1463b8160
struct class_1463b8190_vtbl { FD_SLOTS_class_1463b8190 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b8190_vtbl) == 48, "");
#define FD_FIELDS_class_1463b8190 FD_FIELDS_class_1463b8160 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x10[16]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[12]; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64;  \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[3855]; \
            uint8_t f0xf50_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[36]; \
            uint32_t f0x34_32; \
        }; \
    };
struct class_1463b8190 { union { struct class_1463b8190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b8190 
#ifdef __cplusplus
int32_t vf3(struct class_1463b7340 *a2); struct class_1463b8190 * ctor_2(uint32_t a2); struct class_1463b8190 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf5(); void ctor(); void vf4(struct s_140083b20_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b8190) == 3921, "");
struct s_141266c00_34 {
    uint8_t _pad_0x0[52348];
    uint32_t f0xcc7c_32;
    uint8_t _pad_0xcc80[4];
    uint32_t f0xcc84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141266c00_34) == 52360, "");
#define s_141266c00_1 class_1463b7340

struct class_1463b7370;
struct class_1463b8190;
#define s_14113f620_1 class_1463b7340
struct class_1463b7340;
#define s_141266c00_1 class_1463b7340
struct class_1463b7340;

int32_t class_1463b8160__vf3(uint64_t a1, struct s_141266c00_1 *a2);

#ifdef __cplusplus
}
#endif
