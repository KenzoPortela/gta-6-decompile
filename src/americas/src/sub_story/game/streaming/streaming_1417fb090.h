#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_141442010.h"

#define FD_SLOTS_class_146196380 FD_SLOTS_class_146196140
struct class_146196380_vtbl { FD_SLOTS_class_146196380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196380_vtbl) == 88, "");
#define FD_FIELDS_class_146196380 FD_FIELDS_class_146196140 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t f0x25_8; \
            uint8_t f0x26_8; \
            uint8_t _pad_0x27[1]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint16_t f0x30_16; \
            uint8_t f0x32_8; \
            uint8_t _pad_0x33[5]; \
            uint64_t f0x38_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[8]; \
            uint16_t f0x24_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x1c[9]; \
            uint16_t f0x25_16; \
        }; \
    };
struct class_146196380 { union { struct class_146196380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196380 
#ifdef __cplusplus
int32_t vf8(struct s_141d6fdc0_0 *a2, struct s_140007b80_0 *a3, struct s_140007b80_0 *a4); int8_t vf9(struct s_141d6fdc0_0 *a2); struct class_146196380 * ctor(); struct class_146196380 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196380) == 64, "");

struct class_146196380;

extern const uint8_t g_146196380[];

struct class_146196380 *sub_1417fb090(void);
void sub_1417fb110(void *a1);

#ifdef __cplusplus
}
#endif
