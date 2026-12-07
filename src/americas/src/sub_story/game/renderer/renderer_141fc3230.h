#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140466640.h"

#define FD_SLOTS_class_14632dbd0 FD_SLOTS_class_146325730
struct class_14632dbd0_vtbl { FD_SLOTS_class_14632dbd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632dbd0_vtbl) == 56, "");
#define FD_FIELDS_class_14632dbd0 FD_FIELDS_class_146325730 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x28[8]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_14632dbd0 { union { struct class_14632dbd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632dbd0 
#ifdef __cplusplus
struct class_14632dbd0 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_140466780_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632dbd0) == 56, "");

struct class_14632dbd0;

extern const uint8_t g_14632dbd0[];

struct class_14632dbd0 *sub_141fc3230(void);

#ifdef __cplusplus
}
#endif
