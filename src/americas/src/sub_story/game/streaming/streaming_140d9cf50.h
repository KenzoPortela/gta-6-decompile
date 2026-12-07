#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_144618e20.h"

#define FD_SLOTS_class_1465b2120 \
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
struct class_1465b2120_vtbl { FD_SLOTS_class_1465b2120 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b2120_vtbl) == 152, "");
#define FD_SLOTS_class_146640680 FD_SLOTS_class_1466406a0
struct class_146640680_vtbl { FD_SLOTS_class_146640680 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640680_vtbl) == 24, "");
#define FD_FIELDS_class_1465b2120 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146640680 *f0x8_p; }; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64; \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64; \
            uint64_t f0x38_64;  \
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
            uint64_t f0xf8_64;  \
            uint8_t _pad_0x100[8]; \
            uint64_t f0x108_64; \
            uint64_t f0x110_64;  \
            uint8_t _pad_0x118[8]; \
            uint64_t f0x120_64; \
            uint64_t f0x128_64;  \
            uint32_t f0x130_32; \
            uint8_t _pad_0x134[4]; \
            uint32_t f0x138_32; \
            uint8_t _pad_0x13c[4]; \
            uint32_t f0x140_32; \
            uint32_t f0x144_32; \
            uint64_t f0x148_64; \
            uint8_t f0x150_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[200]; \
            uint64_t f0xd0_64; \
            uint8_t _pad1_0xd8[24]; \
            uint32_t f0xf0_32; \
            uint8_t _pad1_0xf4[91]; \
            uint16_t f0x14f_16; \
        }; \
    };
struct class_1465b2120 { union { struct class_1465b2120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b2120 
#ifdef __cplusplus
int32_t sub_145a09130(uint32_t a2); int32_t vf10(); int32_t vf2(struct s_1400095e0_32 *a2); int8_t vf11(); int8_t vf12(); int8_t vf8(); struct class_1465b2120 * ctor(struct class_146640680 *a2); struct class_1465b2120 * deleting_dtor(uint32_t a2); uint64_t vf14(); uint64_t vf17(); uint64_t vf3(uint64_t a2, uint32_t a3, uint32_t a4); uint64_t vf4(); void * sub_145a08a60(void *a2, void *a3, uint32_t a4, uint64_t a5); void dtor(); void sub_141cc3f30(); void sub_144199900(); void sub_144199900(uint64_t x1); void sub_1441999a0(uint64_t a2); void sub_1459b48b0(struct s_1400095e0_32 *a2); void sub_1459b48d0(struct s_1400095e0_32 *a2); void sub_145a09410(uint32_t a2); void sub_145c05d00(uint64_t a2, uint8_t a3); void sub_145f04400();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b2120) == 337, "");
#define FD_FIELDS_class_146640680 FD_FIELDS_class_1466406a0 \
    uint8_t _pad_0x3a[6]; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[7];
struct class_146640680 { union { struct class_146640680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640680 
#ifdef __cplusplus
struct class_1465b03d0 * vf1(); struct class_146640680 * ctor(); struct class_146640680 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640680) == 72, "");
#define s_140d9cf50_1 class_146640680

struct class_1465b2120;
struct class_146640680;

extern const uint8_t g_1465b2120[];


#ifdef __cplusplus
}
#endif
