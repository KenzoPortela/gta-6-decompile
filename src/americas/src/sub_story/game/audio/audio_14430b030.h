#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14181b110.h"

#define FD_SLOTS_class_1465d4350 FD_SLOTS_class_1465c9020
struct class_1465d4350_vtbl { FD_SLOTS_class_1465d4350 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d4350_vtbl) == 72, "");
#define FD_FIELDS_class_1465d4350 FD_FIELDS_class_1465c9020 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x28[10]; \
            uint16_t f0x32_16; \
        }; \
    };
struct class_1465d4350 { union { struct class_1465d4350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d4350 
#ifdef __cplusplus
struct class_1465d4350 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d4350) == 56, "");

struct class_1465d4350;

extern const uint8_t g_1465d4350[];

struct class_1465d4350 *sub_14430b030(void);

#ifdef __cplusplus
}
#endif
