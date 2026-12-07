#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603f80.h"

#define FD_SLOTS_class_146645b88 FD_SLOTS_class_146645b58
struct class_146645b88_vtbl { FD_SLOTS_class_146645b88 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645b88_vtbl) == 16, "");
#define FD_FIELDS_class_146645b88 FD_FIELDS_class_146645b58 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3d[11]; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint8_t f0x58_8; \
            uint8_t _pad_0x59[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3d[21]; \
            uint16_t f0x52_16; \
        }; \
    };
struct class_146645b88 { union { struct class_146645b88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645b88 
#ifdef __cplusplus
struct class_146645b88 * ctor(); struct class_146645b88 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645b88) == 96, "");

struct class_146645b88;

struct class_146645b88 *sub_144604180(void);

#ifdef __cplusplus
}
#endif
