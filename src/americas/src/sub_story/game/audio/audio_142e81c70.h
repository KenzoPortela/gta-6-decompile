#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_145822be0.h"

#define FD_SLOTS_class_14638e190 FD_SLOTS_class_14638e170
struct class_14638e190_vtbl { FD_SLOTS_class_14638e190 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638e190_vtbl) == 24, "");
#define FD_FIELDS_class_14638e190 FD_FIELDS_class_14638e170 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xd[19]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_14638e190 { union { struct class_14638e190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638e190 
#ifdef __cplusplus
float vf1(struct s_140096f50_160 *a2); struct class_14638e190 * ctor(); struct class_14638e190 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638e190) == 40, "");

struct class_14638e190;

void sub_142e81c70(uint64_t a1, struct class_14638e190 *a2);

#ifdef __cplusplus
}
#endif
