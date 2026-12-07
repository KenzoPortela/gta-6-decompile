#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_144618e20.h"

#define FD_SLOTS_class_1465b21c0 \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18;
struct class_1465b21c0_vtbl { FD_SLOTS_class_1465b21c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b21c0_vtbl) == 152, "");
#define FD_SLOTS_class_146648b30 FD_SLOTS_class_1466406a0
struct class_146648b30_vtbl { FD_SLOTS_class_146648b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648b30_vtbl) == 24, "");
#define FD_FIELDS_class_1465b21c0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146648b30 *f0x8_p; }; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[32]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64;  \
            uint8_t _pad_0x50[128]; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[4]; \
            uint64_t f0xe0_64;  \
            uint64_t f0xe8_64;  \
            uint8_t f0xf0_8; \
            uint8_t _pad_0xf1[7]; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[4]; \
            uint64_t f0x100_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[200]; \
            uint64_t f0xd0_64; \
            uint8_t _pad1_0xd8[24]; \
            uint32_t f0xf0_32; \
        }; \
    };
struct class_1465b21c0 { union { struct class_1465b21c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b21c0 
#ifdef __cplusplus
int32_t sub_144199660(uint32_t a2, void *a3); int32_t vf2(struct s_1400095e0_32 *a2); struct class_1465b21c0 * ctor(struct class_146648b30 *a2); struct class_1465b21c0 * deleting_dtor(uint32_t a2); uint64_t vf3(uint64_t a2, uint32_t a3, uint32_t a4); uint64_t vf4(); void * sub_144199340(void *a2, void *a3, uint8_t a4, uint64_t a5); void dtor(); void sub_144199290(); void sub_144199570(uint64_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b21c0) == 264, "");
#define FD_FIELDS_class_146648b30 FD_FIELDS_class_1466406a0 \
    uint8_t _pad_0x3a[6];
struct class_146648b30 { union { struct class_146648b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648b30 
#ifdef __cplusplus
struct class_1465b0330 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648b30) == 64, "");
#define s_140d9d290_1 class_146648b30

struct class_1465b21c0;
struct class_146648b30;

extern const uint8_t g_1465b21c0[];


#ifdef __cplusplus
}
#endif
