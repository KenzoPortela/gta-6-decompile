#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_14651ebb0 FD_SLOTS_class_146727710
struct class_14651ebb0_vtbl { FD_SLOTS_class_14651ebb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651ebb0_vtbl) == 24, "");
#define FD_FIELDS_class_14651ebb0 FD_FIELDS_class_146727710 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xf8[8]; \
            uint64_t f0x100_64; \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xf8[18]; \
            uint16_t f0x10a_16; \
        }; \
    };
struct class_14651ebb0 { union { struct class_14651ebb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651ebb0 
#ifdef __cplusplus
struct class_14651ebb0 * ctor(); struct class_14651ebb0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651ebb0) == 272, "");

struct class_14651ebb0;

extern const uint8_t g_14651ebb0[];


#ifdef __cplusplus
}
#endif
