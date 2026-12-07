#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d5460.h"
#define s_1406820d0_16 s_140014c20_0
#define s_1406820d0_32 s_1400044d0_16

#define FD_SLOTS_class_1461f7d50 FD_SLOTS_class_1461f8110
struct class_1461f7d50_vtbl { FD_SLOTS_class_1461f7d50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f7d50_vtbl) == 176, "");
#define FD_FIELDS_class_1461f7d50 FD_FIELDS_class_1461f8110 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[48]; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            uint8_t _pad_0x6c[20]; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            uint8_t _pad_0x84[4]; \
            uint64_t f0x88_64;  \
            uint8_t f0x90_8; \
            uint8_t f0x91_8; \
            uint8_t f0x92_8; \
            uint8_t f0x93_8; \
            uint8_t f0x94_8; \
            uint32_t f0x95_32; \
            uint8_t _pad_0x99[3]; \
            union { uint32_t f0x9c_32; float f0x9c_f32; }; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            uint32_t f0xa4_32; \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[3]; \
            uint32_t f0xac_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[100]; \
            uint16_t f0x90_16; \
            uint16_t f0x92_16; \
            uint8_t _pad1_0x94[2]; \
            uint8_t f0x96_8; \
            uint8_t f0x97_8; \
            uint8_t f0x98_8; \
            uint8_t _pad1_0x99[3]; \
            uint64_t f0x9c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x2c[102]; \
            uint32_t f0x92_32; \
        }; \
    };
struct class_1461f7d50 { union { struct class_1461f7d50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f7d50 
#ifdef __cplusplus
int32_t vf9(); struct class_1461f7d50 * ctor(uint32_t a2, uint32_t a3); struct class_1461f7d50 * deleting_dtor(uint32_t a2); struct s_140014c20_0 * vf2(); uint64_t vf20(void *a2); uint64_t vf7(); void dtor(); void vf5(struct class_1466228f0 *a2); void vf6(struct s_1402d4930_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f7d50) == 176, "");

struct class_1461f7d50;
struct s_140014c20_0;


#ifdef __cplusplus
}
#endif
