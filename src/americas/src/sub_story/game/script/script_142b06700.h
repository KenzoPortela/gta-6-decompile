#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"

#define FD_SLOTS_class_14655d140 FD_SLOTS_class_14655d050
struct class_14655d140_vtbl { FD_SLOTS_class_14655d140 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d140_vtbl) == 24, "");
#define FD_FIELDS_class_14655d140 FD_FIELDS_class_14655d050 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[1]; \
            uint64_t f0xd_64; \
            uint8_t _pad_0x15[19]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
            uint8_t f0x38_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
        }; \
    };
struct class_14655d140 { union { struct class_14655d140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d140 
#ifdef __cplusplus
struct class_14655d140 * deleting_dtor(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d140) == 57, "");

struct class_14655d140;


#ifdef __cplusplus
}
#endif
