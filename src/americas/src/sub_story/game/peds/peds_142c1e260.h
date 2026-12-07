#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"

#define FD_SLOTS_class_14634a698 FD_SLOTS_class_146348810
struct class_14634a698_vtbl { FD_SLOTS_class_14634a698 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a698_vtbl) == 16, "");
#define FD_FIELDS_class_14634a698 FD_FIELDS_class_146348810 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[8]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_14634a698 { union { struct class_14634a698_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a698 
#ifdef __cplusplus
struct class_14634a698 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a698) == 48, "");

struct class_14634a698;

extern const uint8_t g_14634a698[];

struct class_14634a698 *sub_142c1e260(void);

#ifdef __cplusplus
}
#endif
