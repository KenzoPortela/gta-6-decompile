#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#define s_14280f560_1 s_1400016d0_33

#define FD_SLOTS_class_1462f8f30 FD_SLOTS_class_1462f76c0
struct class_1462f8f30_vtbl { FD_SLOTS_class_1462f8f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f8f30_vtbl) == 616, "");
#define FD_FIELDS_class_1462f8f30 FD_FIELDS_class_1462f76c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint64_t f0x118_64;  \
            uint8_t _pad_0x120[56]; \
            uint64_t f0x158_64; \
            uint8_t _pad_0x160[512]; \
            uint64_t f0x360_64;  \
            uint64_t f0x368_64;  \
            uint64_t f0x370_64;  \
            uint8_t _pad_0x378[48]; \
            uint64_t f0x3a8_64; \
            uint64_t f0x3b0_64; \
            uint32_t f0x3b8_32; \
            uint8_t f0x3bc_8; \
            uint8_t _pad_0x3bd[127]; \
            union { uint32_t f0x43c_32; float f0x43c_f32; }; \
            uint8_t _pad_0x440[4]; \
            uint8_t f0x444_8; \
            uint8_t _pad_0x445[3]; \
            uint32_t f0x448_32; \
            uint32_t f0x44c_32; \
            uint8_t f0x450_8; \
            uint8_t _pad_0x451[3]; \
            uint16_t f0x454_16; \
            uint8_t _pad_0x456[2]; \
            uint64_t f0x458_64; \
            uint8_t _pad_0x460[16]; \
            uint32_t f0x470_32; \
            union { uint32_t f0x474_32; float f0x474_f32; }; \
            uint8_t f0x478_8; \
            uint8_t _pad_0x479[7]; \
            union { uint32_t f0x480_32; float f0x480_f32; }; \
            uint32_t f0x484_32; \
            uint8_t f0x488_8; \
            uint8_t f0x489_8; \
            uint8_t f0x48a_8; \
            uint8_t f0x48b_8; \
            uint8_t f0x48c_8; \
            uint8_t f0x48d_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x110[76]; \
            uint32_t f0x15c_32; \
            uint8_t _pad1_0x160[744]; \
            uint64_t f0x448_64; \
            uint8_t _pad1_0x450[48]; \
            uint64_t f0x480_64; \
            uint32_t f0x488_32; \
            uint16_t f0x48c_16; \
        }; \
    };
struct class_1462f8f30 { union { struct class_1462f8f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f8f30 
#ifdef __cplusplus
int32_t vf12(struct s_1400016d0_33 *a2); int32_t vf4(); int32_t vf58(); int8_t vf67(); int8_t vf68(); struct class_1462f8f30 * ctor(struct s_1400016d0_33 *a2, uint64_t a3, uint8_t a4); struct class_1462f8f30 * vf3(uint32_t a2); uint64_t vf69(); void * vf62(void *a2); void ctor_2(); void vf15(); void vf16(uint8_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f8f30) == 1166, "");
#define s_1427f9c10_32 class_146628a10

struct class_1462f8f30;
struct s_1400016d0_33;

struct class_1462f8f30 *sub_1427f9c10(uint64_t a1, struct s_14280f560_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
