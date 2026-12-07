#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#define s_141cf7840_32 s_140003340_34
#define s_141cf7840_33 s_1400535c0_34
#define s_141cf7840_35 s_14000b5b0_33

#define FD_SLOTS_class_146688fa0 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14;
struct class_146688fa0_vtbl { FD_SLOTS_class_146688fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146688fa0_vtbl) == 120, "");
#define FD_FIELDS_class_146688fa0 FD_FIELDS_class_14671af50 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[44]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64;  \
            uint64_t f0x78_64; \
            uint8_t _pad_0x80[40]; \
            uint64_t f0xa8_64; \
            uint8_t _pad_0xb0[40]; \
            uint64_t f0xd8_64; \
            uint8_t _pad_0xe0[40]; \
            uint64_t f0x108_64; \
            uint8_t _pad_0x110[40]; \
            uint32_t f0x138_32; \
            uint32_t f0x13c_32; \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[12]; \
            uint64_t f0x150_64;  \
            uint8_t f0x158_8; \
            uint8_t _pad_0x159[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[56]; \
            uint64_t f0x68_64; \
            uint8_t _pad1_0x70[200]; \
            uint64_t f0x138_64; \
        }; \
    };
struct class_146688fa0 { union { struct class_146688fa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146688fa0 
#ifdef __cplusplus
struct class_146688fa0 * ctor(uint64_t a2); struct class_146688fa0 * deleting_dtor(uint32_t a2); struct s_140064f50_34 * vf3(); void * vf7(void *a2); void sub_141cf7840(uint8_t a2); void vf12(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146688fa0) == 352, "");
struct s_141cf7840_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf7840_34) == 40, "");
#define s_141cf7840_0 class_146688fa0

struct class_146688fa0;


#ifdef __cplusplus
}
#endif
