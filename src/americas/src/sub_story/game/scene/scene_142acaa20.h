#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

#define FD_SLOTS_class_1463271a0 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_1463271a0_vtbl { FD_SLOTS_class_1463271a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463271a0_vtbl) == 56, "");
#define FD_FIELDS_class_1463271a0 FD_FIELDS_class_146326cf0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t _pad_0x16[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[8]; \
            uint16_t f0x14_16; \
        }; \
    };
struct class_1463271a0 { union { struct class_1463271a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463271a0 
#ifdef __cplusplus
int8_t vf6(); struct class_1463271a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463271a0) == 24, "");

struct class_1463271a0;

extern const uint8_t g_1463271a0[];

struct class_1463271a0 *sub_142acaa20(void);
void sub_142acaa50(uint64_t a1, struct class_1463271a0 *a2);

#ifdef __cplusplus
}
#endif
