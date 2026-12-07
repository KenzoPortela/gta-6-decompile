#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"

#define FD_SLOTS_class_1463e50e0 FD_SLOTS_class_1463e61b0
struct class_1463e50e0_vtbl { FD_SLOTS_class_1463e50e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e50e0_vtbl) == 88, "");
#define FD_FIELDS_class_1463e50e0 FD_FIELDS_class_1463e61b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x20[4]; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[8]; \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[6]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[36]; \
            uint32_t f0x44_32; \
        }; \
    };
struct class_1463e50e0 { union { struct class_1463e50e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e50e0 
#ifdef __cplusplus
struct class_1463e50e0 * ctor(); struct class_1463e50e0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e50e0) == 72, "");

struct class_1463e50e0;

extern const uint8_t g_1463e50e0[];


#ifdef __cplusplus
}
#endif
