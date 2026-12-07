#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1412d13f0.h"
#define s_140a5d900_1 s_140001440_32

#define FD_SLOTS_class_1463cf3a0 FD_SLOTS_class_1463cf160
struct class_1463cf3a0_vtbl { FD_SLOTS_class_1463cf3a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf3a0_vtbl) == 88, "");
#define FD_FIELDS_class_1463cf3a0 FD_FIELDS_class_1463cf160 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1d[3]; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint8_t f0x40_8; \
            uint8_t f0x41_8; \
            uint8_t f0x42_8; \
            uint8_t f0x43_8; \
            uint8_t f0x44_8; \
            uint8_t f0x45_8; \
            uint8_t _pad_0x46[26]; \
            uint32_t f0x60_32; \
            uint8_t f0x64_8; \
            uint8_t f0x65_8; \
            uint8_t _pad_0x66[2]; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[1]; \
            uint8_t f0x6d_8; \
            uint8_t f0x6e_8; \
            uint8_t f0x6f_8; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1d[27]; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint16_t f0x44_16; \
            uint8_t _pad1_0x46[30]; \
            uint16_t f0x64_16; \
            uint8_t _pad1_0x66[2]; \
            uint64_t f0x68_64; \
        }; \
    };
struct class_1463cf3a0 { union { struct class_1463cf3a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cf3a0 
#ifdef __cplusplus
int8_t vf6(); int8_t vf8(struct s_140001440_32 *a2); struct class_1463cf3a0 * ctor(uint64_t a2, uint32_t a3); struct class_1463cf3a0 * deleting_dtor(uint32_t a2); void dtor(); void vf2(uint64_t a2); void vf3(struct s_140001440_32 *a2); void vf4(struct s_140001440_32 *a2); void vf5(struct s_14317e1a0_1 *a2, struct s_14317e1a0_1 *a3); void vf7(struct s_1400016d0_33 *a2, uint64_t a3, struct s_140003340_34 *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf3a0) == 128, "");
struct s_140a5d900_32 {
    uint8_t _pad_0x0[2000];
    uint64_t f0x7d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5d900_32) == 2008, "");

struct class_1463cf3a0;
struct s_140001440_32;


#ifdef __cplusplus
}
#endif
