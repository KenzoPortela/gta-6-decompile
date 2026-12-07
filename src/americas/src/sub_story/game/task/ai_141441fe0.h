#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_141442010.h"

#define FD_SLOTS_class_146196500 FD_SLOTS_class_146196140
struct class_146196500_vtbl { FD_SLOTS_class_146196500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196500_vtbl) == 88, "");
#define FD_FIELDS_class_146196500 FD_FIELDS_class_146196140 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t f0x25_8; \
            uint8_t _pad_0x26[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[8]; \
            uint16_t f0x24_16; \
        }; \
    };
struct class_146196500 { union { struct class_146196500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196500 
#ifdef __cplusplus
int8_t vf8(struct s_14003afa0_32 *a2, struct s_140007b80_0 *a3, struct s_140007b80_0 *a4); struct class_146196500 * ctor(); struct class_146196500 * ctor_2(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196500) == 40, "");

struct class_146196500;

struct class_146196500 *sub_141441fe0(void);

#ifdef __cplusplus
}
#endif
