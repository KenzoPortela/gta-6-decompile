#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"

#define FD_SLOTS_class_146661630 FD_SLOTS_class_146506730
struct class_146661630_vtbl { FD_SLOTS_class_146661630 } __attribute__((packed));
_Static_assert(sizeof(struct class_146661630_vtbl) == 88, "");
#define FD_FIELDS_class_146661630 FD_FIELDS_class_146506730 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[72]; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[52]; \
            uint64_t f0xc0_64;  \
            uint8_t _pad_0xc8[224]; \
            uint16_t f0x1a8_16; \
            uint8_t _pad_0x1aa[6]; \
            uint64_t f0x1b0_64;  \
            uint32_t f0x1b8_32; \
            uint32_t f0x1bc_32; \
            uint64_t f0x1c0_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[91]; \
            uint32_t f0x8b_32; \
        }; \
    };
struct class_146661630 { union { struct class_146661630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146661630 
#ifdef __cplusplus
struct class_146661630 * deleting_dtor(uint32_t a2); uint64_t vf8(void *a2, struct s_140a516f0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146661630) == 456, "");

struct class_146661630;


#ifdef __cplusplus
}
#endif
