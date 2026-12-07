#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#define s_1450caf90_0 s_1400016d0_33

#define FD_SLOTS_class_1462f9210 FD_SLOTS_class_1462f76c0
struct class_1462f9210_vtbl { FD_SLOTS_class_1462f9210 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9210_vtbl) == 616, "");
#define FD_FIELDS_class_1462f9210 FD_FIELDS_class_1462f76c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x110[16]; \
            union { uint32_t f0x120_32; float f0x120_f32; }; \
            union { uint32_t f0x124_32; float f0x124_f32; }; \
            uint8_t f0x128_8; \
            uint8_t f0x129_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x110[24]; \
            uint16_t f0x128_16; \
        }; \
    };
struct class_1462f9210 { union { struct class_1462f9210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f9210 
#ifdef __cplusplus
int8_t vf17(); int8_t vf67(); struct class_1462f9210 * ctor(struct s_1400016d0_33 *a2, uint64_t a3, uint8_t a4); struct class_1462f9210 * vf3(uint32_t a2); uint64_t vf19(); void * vf62(void *a2); void ctor_2(); void vf12(struct s_1400016d0_33 *a2); void vf15(); void vf16(uint8_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9210) == 298, "");
#define s_1427f9cc0_32 class_146628a10

struct class_1462f9210;
struct s_1400016d0_33;

struct class_1462f9210 *sub_1427f9cc0(uint64_t a1, struct s_1450caf90_0 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
