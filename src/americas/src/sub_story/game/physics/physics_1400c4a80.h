#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1400c3ad0.h"
#define s_1400c4a80_32 s_1400c3e00_32
#define s_1400c4a80_33 s_1400c3e00_32

#define FD_SLOTS_class_14668c0b0 FD_SLOTS_class_14668c040
struct class_14668c0b0_vtbl { FD_SLOTS_class_14668c0b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c0b0_vtbl) == 112, "");
#define FD_FIELDS_class_14668c0b0 FD_FIELDS_class_14668c040 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x22f[1]; \
            uint64_t f0x230_64; \
            uint8_t _pad_0x238[16]; \
            uint32_t f0x248_32; \
            uint32_t f0x24c_32; \
            uint64_t f0x250_64;  \
            uint32_t f0x258_32; \
            uint8_t f0x25c_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x22f[5]; \
            uint32_t f0x234_32; \
        }; \
    };
struct class_14668c0b0 { union { struct class_14668c0b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c0b0 
#ifdef __cplusplus
struct class_14668c0b0 * ctor(uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8); struct class_14668c0b0 * deleting_dtor(uint32_t a2); void vf12();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c0b0) == 605, "");

struct class_14668c0b0;

extern const uint8_t g_14668c0b0[];


#ifdef __cplusplus
}
#endif
