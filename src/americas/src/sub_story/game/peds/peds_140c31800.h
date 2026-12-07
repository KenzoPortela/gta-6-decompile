#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14156d2e0.h"

#define FD_SLOTS_class_1463d6040 FD_SLOTS_class_1463d6080
struct class_1463d6040_vtbl { FD_SLOTS_class_1463d6040 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6040_vtbl) == 24, "");
#define FD_FIELDS_class_1463d6040 FD_FIELDS_class_1463d6080 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[32]; \
            uint64_t f0x50_64; \
            uint64_t f0x58_64; \
            uint8_t _pad_0x60[48]; \
            uint64_t f0x90_64;  \
            uint8_t _pad_0x98[8]; \
            uint64_t f0xa0_64; \
            uint32_t f0xa8_32; \
            uint16_t f0xac_16; \
            uint16_t f0xae_16; \
            uint32_t f0xb0_32; \
            uint8_t f0xb4_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[144]; \
            uint64_t f0xa8_64; \
        }; \
    };
struct class_1463d6040 { union { struct class_1463d6040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6040 
#ifdef __cplusplus
struct class_1463d6040 * ctor(struct class_1463d8bb0 *a2, uint64_t a3); struct class_1463d6040 * vf0(uint32_t a2); uint64_t vf2(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6040) == 181, "");
#define s_140c31800_32 class_146628a10

struct class_1463d6040;

extern const uint8_t g_1463d6040[];


#ifdef __cplusplus
}
#endif
