#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#define s_14000a810_32 s_140001440_32

#define FD_SLOTS_class_1466cd530 FD_SLOTS_class_1466cd890
struct class_1466cd530_vtbl { FD_SLOTS_class_1466cd530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466cd530_vtbl) == 136, "");
#define FD_FIELDS_class_1466cd530 FD_FIELDS_class_1466cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64;  \
            union { uint64_t f0x50_64; struct class_1463cd510 *f0x50_p; }; \
            uint64_t f0x58_64;  \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            uint8_t f0x74_8; \
            uint8_t f0x75_8; \
            uint8_t f0x76_8; \
            uint8_t _pad_0x77[57]; \
            union { uint32_t f0xb0_32; float f0xb0_f32; }; \
            uint32_t f0xb4_32; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[36]; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint8_t _pad_0xf8[132]; \
            uint8_t f0x17c_8; \
            uint8_t _pad_0x17d[5]; \
            uint8_t f0x182_8; \
            uint8_t _pad_0x183[2173]; \
            uint64_t f0xa00_64;  \
            uint32_t f0xa08_32; \
            uint32_t f0xa0c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[4]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[60]; \
            uint32_t f0x74_32; \
            uint8_t _pad1_0x78[60]; \
            uint64_t f0xb4_64; \
            uint8_t _pad1_0xbc[8]; \
            uint64_t f0xc4_64; \
            uint8_t _pad1_0xcc[36]; \
            uint64_t f0xf0_64; \
        }; \
    };
struct class_1466cd530 { union { struct class_1466cd530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466cd530 
#ifdef __cplusplus
struct class_1466cd530 * ctor(struct s_1400016d0_33 *a2); struct class_1466cd530 * deleting_dtor(uint32_t a2); uint64_t vf5(struct s_1400016d0_33 *a2); void dtor(); void vf3(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466cd530) == 2576, "");
#define s_14000a790_32 class_1461f7650
#define s_14000a810_0 class_1466cd530

struct class_1466cd530;

void sub_14000a810(struct class_1466cd530 *a1, void *a2);

#ifdef __cplusplus
}
#endif
