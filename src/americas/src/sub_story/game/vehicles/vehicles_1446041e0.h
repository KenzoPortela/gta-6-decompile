#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603f80.h"

#define FD_SLOTS_class_146645b68 FD_SLOTS_class_146645b58
struct class_146645b68_vtbl { FD_SLOTS_class_146645b68 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645b68_vtbl) == 16, "");
#define FD_FIELDS_class_146645b68 FD_FIELDS_class_146645b58 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3d[11]; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3d[21]; \
            uint16_t f0x52_16; \
        }; \
    };
struct class_146645b68 { union { struct class_146645b68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645b68 
#ifdef __cplusplus
struct class_146645b68 * ctor(); struct class_146645b68 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645b68) == 88, "");

struct class_146645b68;

extern const uint8_t g_146645b68[];

struct class_146645b68 *sub_1446041e0(void);
void sub_144604210(uint64_t a1, struct class_146645b68 *a2);

#ifdef __cplusplus
}
#endif
