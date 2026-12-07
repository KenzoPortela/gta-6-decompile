#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"

#define FD_SLOTS_class_14634a508 FD_SLOTS_class_146348810
struct class_14634a508_vtbl { FD_SLOTS_class_14634a508 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a508_vtbl) == 16, "");
#define FD_FIELDS_class_14634a508 FD_FIELDS_class_146348810 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[26]; \
            uint16_t f0x2a_16; \
        }; \
    };
struct class_14634a508 { union { struct class_14634a508_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a508 
#ifdef __cplusplus
struct class_14634a508 * ctor(); struct class_14634a508 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a508) == 48, "");

struct class_14634a508;

struct class_14634a508 *sub_142c1ed90(void);

#ifdef __cplusplus
}
#endif
