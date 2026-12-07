#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"

#define FD_SLOTS_class_14634a608 FD_SLOTS_class_146348810
struct class_14634a608_vtbl { FD_SLOTS_class_14634a608 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a608_vtbl) == 16, "");
#define FD_FIELDS_class_14634a608 FD_FIELDS_class_146348810 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[8]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[42]; \
            uint16_t f0x3a_16; \
        }; \
    };
struct class_14634a608 { union { struct class_14634a608_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a608 
#ifdef __cplusplus
struct class_14634a608 * ctor(); struct class_14634a608 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a608) == 64, "");

struct class_14634a608;

struct class_14634a608 *sub_142c1e6e0(void);

#ifdef __cplusplus
}
#endif
