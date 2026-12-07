#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"

#define FD_SLOTS_class_14634a670 FD_SLOTS_class_146348810
struct class_14634a670_vtbl { FD_SLOTS_class_14634a670 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a670_vtbl) == 16, "");
#define FD_FIELDS_class_14634a670 FD_FIELDS_class_146348810 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[16]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[12]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_14634a670 { union { struct class_14634a670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a670 
#ifdef __cplusplus
struct class_14634a670 * ctor(); struct class_14634a670 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a670) == 56, "");

struct class_14634a670;

struct class_14634a670 *sub_142c1e330(void);

#ifdef __cplusplus
}
#endif
