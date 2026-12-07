#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"

#define FD_SLOTS_class_14634ce28 FD_SLOTS_class_146348810
struct class_14634ce28_vtbl { FD_SLOTS_class_14634ce28 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634ce28_vtbl) == 16, "");
#define FD_FIELDS_class_14634ce28 FD_FIELDS_class_146348810 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[10]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_14634ce28 { union { struct class_14634ce28_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634ce28 
#ifdef __cplusplus
struct class_14634ce28 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634ce28) == 32, "");

struct class_14634ce28;

extern const uint8_t g_14634ce28[];

struct class_14634ce28 *sub_142c1ec00(void);

#ifdef __cplusplus
}
#endif
