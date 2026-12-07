#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"

#define FD_SLOTS_class_14655d180 FD_SLOTS_class_14655d050
struct class_14655d180_vtbl { FD_SLOTS_class_14655d180 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d180_vtbl) == 24, "");
#define FD_FIELDS_class_14655d180 FD_FIELDS_class_14655d050 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[1]; \
            uint64_t f0xd_64; \
            uint8_t _pad_0x15[3]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
        }; \
    };
struct class_14655d180 { union { struct class_14655d180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d180 
#ifdef __cplusplus
struct class_14655d180 * deleting_dtor(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d180) == 48, "");

struct class_14655d180;


#ifdef __cplusplus
}
#endif
