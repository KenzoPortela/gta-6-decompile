#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1419111f0.h"

#define FD_SLOTS_class_1463b72c0 FD_SLOTS_class_1463b9670
struct class_1463b72c0_vtbl { FD_SLOTS_class_1463b72c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b72c0_vtbl) == 32, "");
#define FD_FIELDS_class_1463b72c0 FD_FIELDS_class_1463b9670 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x18[896]; \
            uint32_t f0x398_32; \
            uint8_t _pad_0x39c[140]; \
            uint64_t f0x428_64;  \
            uint8_t _pad_0x430[16]; \
            uint64_t f0x440_64; \
            uint32_t f0x448_32; \
            uint8_t _pad_0x44c[4]; \
            uint64_t f0x450_64;  \
            uint16_t f0x458_16; \
            uint16_t f0x45a_16; \
            uint8_t _pad_0x45c[4]; \
            uint64_t f0x460_64;  \
            uint16_t f0x468_16; \
            uint16_t f0x46a_16; \
            uint8_t _pad_0x46c[52]; \
            uint32_t f0x4a0_32; \
            uint8_t _pad_0x4a4[12]; \
            uint32_t f0x4b0_32; \
            uint8_t _pad_0x4b4[36]; \
            uint64_t f0x4d8_64; \
            uint32_t f0x4e0_32; \
            uint8_t _pad_0x4e4[4]; \
            uint32_t f0x4e8_32; \
            uint32_t f0x4ec_32; \
            uint64_t f0x4f0_64;  \
            uint8_t _pad_0x4f8[36]; \
            uint32_t f0x51c_32; \
            uint8_t _pad_0x520[20]; \
            uint32_t f0x534_32; \
            uint32_t f0x538_32; \
            uint32_t f0x53c_32; \
            uint32_t f0x540_32; \
            uint8_t _pad_0x544[4]; \
            uint64_t f0x548_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[1088]; \
            uint32_t f0x458_32; \
            uint8_t _pad1_0x45c[12]; \
            uint32_t f0x468_32; \
            uint8_t _pad1_0x46c[118]; \
            uint16_t f0x4e2_16; \
        }; \
    };
struct class_1463b72c0 { union { struct class_1463b72c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b72c0 
#ifdef __cplusplus
struct class_1463b72c0 * ctor(); struct class_1463b72c0 * deleting_dtor(uint32_t a2); struct class_1463b72c0 * vf2(); uint64_t vf1(struct s_141994630_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b72c0) == 1360, "");
struct s_140164330_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140164330_32) == 44, "");

struct class_1463b72c0;

extern const uint8_t g_1463b72c0[];
extern const uint8_t g_1463b9670[];


#ifdef __cplusplus
}
#endif
