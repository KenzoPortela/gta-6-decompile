#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"

#define FD_SLOTS_class_1466e4b30 FD_SLOTS_class_14655d050
struct class_1466e4b30_vtbl { FD_SLOTS_class_1466e4b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e4b30_vtbl) == 24, "");
#define FD_FIELDS_class_1466e4b30 FD_FIELDS_class_14655d050 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[1]; \
            uint64_t f0xd_64; \
            uint8_t _pad_0x15[19]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
        }; \
    };
struct class_1466e4b30 { union { struct class_1466e4b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e4b30 
#ifdef __cplusplus
uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e4b30) == 52, "");

struct class_1466e4b30;


#ifdef __cplusplus
}
#endif
