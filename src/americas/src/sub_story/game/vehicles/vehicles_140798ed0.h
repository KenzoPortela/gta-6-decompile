#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#define s_140798f20_1 s_140312bb0_32
#define s_144ff03c0_16 s_14032b530_0

#define FD_SLOTS_class_1463de4f0 FD_SLOTS_class_1463dd810
struct class_1463de4f0_vtbl { FD_SLOTS_class_1463de4f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463de4f0_vtbl) == 184, "");
#define FD_FIELDS_class_1463de4f0 FD_FIELDS_class_1463dd810 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x7b0[784]; \
            uint32_t f0xac0_32; \
            uint32_t f0xac4_32; \
            uint32_t f0xac8_32; \
            uint32_t f0xacc_32; \
            uint8_t f0xad0_8; \
            uint8_t _pad_0xad1[27]; \
            uint32_t f0xaec_32; \
            uint32_t f0xaf0_32; \
            uint8_t f0xaf4_8; \
            uint8_t f0xaf5_8; \
            uint8_t _pad_0xaf6[10]; \
            uint8_t f0xb00_8; \
            uint8_t f0xb01_8; \
            uint8_t _pad_0xb02[14]; \
            uint32_t f0xb10_32; \
            uint32_t f0xb14_32; \
            uint32_t f0xb18_32; \
            uint8_t _pad_0xb1c[4]; \
            uint32_t f0xb20_32; \
            uint8_t _pad_0xb24[32]; \
            uint32_t f0xb44_32; \
            uint8_t _pad_0xb48[40]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x7b0[848]; \
            uint16_t f0xb00_16; \
        }; \
    };
struct class_1463de4f0 { union { struct class_1463de4f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463de4f0 
#ifdef __cplusplus
int32_t vf17(); struct class_1463de4f0 * ctor(uint64_t a2); struct class_1463de4f0 * deleting_dtor(uint32_t a2); struct s_14032b530_0 * vf13(); uint64_t vf15(); void * vf22(struct s_1432b0fa0_1 *a2); void vf11();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463de4f0) == 2928, "");

struct class_1463de4f0;
struct s_140312bb0_32;
struct s_14032b530_0;

int8_t sub_140798f20(uint8_t a1, struct s_140798f20_1 *a2);

#ifdef __cplusplus
}
#endif
