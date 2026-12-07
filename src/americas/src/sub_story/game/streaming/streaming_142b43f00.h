#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43800.h"

#define FD_SLOTS_class_146333820 FD_SLOTS_class_1463337e0
struct class_146333820_vtbl { FD_SLOTS_class_146333820 } __attribute__((packed));
_Static_assert(sizeof(struct class_146333820_vtbl) == 24, "");
#define FD_FIELDS_class_146333820 FD_FIELDS_class_1463337e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xa9[7]; \
            uint32_t f0xb0_32; \
            uint8_t f0xb4_8; \
            uint8_t _pad_0xb5[3]; \
            uint64_t f0xb8_64; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa9[25]; \
            uint16_t f0xc2_16; \
        }; \
    };
struct class_146333820 { union { struct class_146333820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146333820 
#ifdef __cplusplus
struct class_146333820 * ctor(); struct class_146333820 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146333820) == 200, "");

struct class_146333820;

extern const uint8_t g_146333820[];

struct class_146333820 *sub_142b43f00(void);
void sub_142b43f30(uint64_t a1, struct class_146333820 *a2);

#ifdef __cplusplus
}
#endif
