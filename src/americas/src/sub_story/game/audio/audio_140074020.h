#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1406258e0.h"

#define FD_SLOTS_class_1461efe00 FD_SLOTS_class_1461efd60
struct class_1461efe00_vtbl { FD_SLOTS_class_1461efe00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461efe00_vtbl) == 160, "");
#define FD_FIELDS_class_1461efe00 FD_FIELDS_class_1461efd60 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x9b[133]; \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint32_t f0x128_32; \
            uint32_t f0x12c_32; \
            uint8_t _pad_0x130[144]; \
            union { uint32_t f0x1c0_32; float f0x1c0_f32; }; \
            uint8_t _pad_0x1c4[76]; \
            uint8_t f0x210_8; \
            uint8_t f0x211_8; \
            uint8_t _pad_0x212[2]; \
            uint32_t f0x214_32; \
            uint32_t f0x218_32; \
            uint8_t _pad_0x21c[20]; \
            uint16_t f0x230_16; \
            uint8_t _pad_0x232[6]; \
            uint64_t f0x238_64;  \
            uint32_t f0x240_32; \
            uint8_t _pad_0x244[4]; \
            uint64_t f0x248_64;  \
            uint8_t _pad_0x250[8]; \
            uint64_t f0x258_64; \
            uint32_t f0x260_32; \
            uint16_t f0x264_16; \
            uint16_t f0x266_16; \
            uint32_t f0x268_32; \
            uint8_t f0x26c_8; \
            uint8_t _pad_0x26d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x9b[373]; \
            uint16_t f0x210_16; \
            uint8_t _pad1_0x212[2]; \
            uint64_t f0x214_64; \
            uint8_t _pad1_0x21c[68]; \
            uint64_t f0x260_64; \
        }; \
    };
struct class_1461efe00 { union { struct class_1461efe00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461efe00 
#ifdef __cplusplus
struct class_1461efe00 * ctor(); struct class_1461efe00 * deleting_dtor(uint32_t a2); struct s_140118050_0 * vf18(struct s_140118050_0 *a2); uint64_t vf16(); uint64_t vf17(); void * vf10(void *a2); void * vf11(void *a2); void * vf12(void *a2, uint64_t a3, uint8_t a4); void * vf14(void *a2); void * vf15(void *a2); void * vf7(void *a2); void * vf8(void *a2); void * vf9(void *a2); void dtor(); void vf1(); void vf3(struct s_1400016d0_33 *a2); void vf4(struct class_1462e6510 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461efe00) == 624, "");

struct class_1461efe00;


#ifdef __cplusplus
}
#endif
