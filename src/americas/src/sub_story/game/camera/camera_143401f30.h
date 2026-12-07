#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_1434020e0_32 s_14016dc20_32
#define s_1434020e0_33 s_14016dc20_32
#define s_143401f30_32 s_140001550_32
#define s_143401f30_33 s_140003a10_33
#define s_143401f30_34 s_140003fc0_33

#define FD_SLOTS_class_146401da0 FD_SLOTS_class_146695010 \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_146401da0_vtbl { FD_SLOTS_class_146401da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146401da0_vtbl) == 176, "");
#define FD_FIELDS_class_146401da0 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[24]; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[23]; \
            uint8_t f0xa0_8; \
            uint8_t f0xa1_8; \
            uint8_t _pad_0xa2[6]; \
            uint32_t f0xa8_32; \
            union { uint32_t f0xac_32; float f0xac_f32; }; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint32_t f0xb8_32; \
            uint64_t f0xbc_64; \
            uint8_t f0xc4_8; \
            uint8_t _pad_0xc5[3]; \
            uint64_t f0xc8_64;  \
            uint64_t f0xd0_64;  \
            uint64_t f0xd8_64;  \
            uint8_t _pad_0xe0[8]; \
            uint64_t f0xe8_64; \
            uint32_t f0xf0_32; \
            uint16_t f0xf4_16; \
            uint16_t f0xf6_16; \
            uint32_t f0xf8_32; \
            uint8_t f0xfc_8; \
            uint8_t _pad_0xfd[3]; \
            uint64_t f0x100_64;  \
            uint8_t _pad_0x108[16]; \
            union { uint32_t f0x118_32; float f0x118_f32; }; \
            uint8_t _pad_0x11c[52]; \
            uint32_t f0x150_32; \
            union { uint32_t f0x154_32; float f0x154_f32; }; \
            union { uint32_t f0x158_32; float f0x158_f32; }; \
            union { uint32_t f0x15c_32; float f0x15c_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[128]; \
            uint64_t f0xf0_64; \
            uint8_t _pad1_0xf8[92]; \
            uint64_t f0x154_64; \
        }; \
    };
struct class_146401da0 { union { struct class_146401da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146401da0 
#ifdef __cplusplus
struct class_146401da0 * deleting_dtor(uint32_t a2); uint64_t vf18(); uint64_t vf19(); uint64_t vf21(struct s_143402450_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146401da0) == 352, "");

struct class_146401da0;

extern const uint8_t g_146401da0[];

uint64_t sub_143401f30(void);
void *sub_1434020b0(void);

#ifdef __cplusplus
}
#endif
