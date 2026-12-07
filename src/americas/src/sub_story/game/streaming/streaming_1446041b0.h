#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603f80.h"

#define FD_SLOTS_class_146645b78 FD_SLOTS_class_146645b58
struct class_146645b78_vtbl { FD_SLOTS_class_146645b78 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645b78_vtbl) == 16, "");
#define FD_FIELDS_class_146645b78 FD_FIELDS_class_146645b58 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3d[3]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3d[13]; \
            uint16_t f0x4a_16; \
        }; \
    };
struct class_146645b78 { union { struct class_146645b78_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645b78 
#ifdef __cplusplus
struct class_146645b78 * ctor(); struct class_146645b78 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645b78) == 88, "");

struct class_146645b78;

struct class_146645b78 *sub_1446041b0(void);

#ifdef __cplusplus
}
#endif
