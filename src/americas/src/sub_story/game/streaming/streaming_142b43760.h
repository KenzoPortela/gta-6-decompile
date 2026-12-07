#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43800.h"

#define FD_SLOTS_class_146333860 FD_SLOTS_class_1463337e0
struct class_146333860_vtbl { FD_SLOTS_class_146333860 } __attribute__((packed));
_Static_assert(sizeof(struct class_146333860_vtbl) == 24, "");
#define FD_SLOTS_class_146333880 FD_SLOTS_class_146333860
struct class_146333880_vtbl { FD_SLOTS_class_146333880 } __attribute__((packed));
_Static_assert(sizeof(struct class_146333880_vtbl) == 24, "");
#define FD_FIELDS_class_146333860 FD_FIELDS_class_1463337e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xa9[7]; \
            uint64_t f0xb0_64; \
            uint8_t f0xb8_8; \
            uint8_t _pad_0xb9[47]; \
            uint64_t f0xe8_64; \
            uint8_t _pad_0xf0[2]; \
            uint16_t f0xf2_16; \
            uint8_t _pad_0xf4[4]; \
            uint64_t f0xf8_64;  \
            uint32_t f0x100_32; \
            uint8_t _pad_0x104[4]; \
            uint64_t f0x108_64; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa9[11]; \
            uint32_t f0xb4_32; \
            uint8_t _pad1_0xb8[74]; \
            uint16_t f0x102_16; \
            uint8_t _pad1_0x104[14]; \
            uint16_t f0x112_16; \
        }; \
    };
struct class_146333860 { union { struct class_146333860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146333860 
#ifdef __cplusplus
struct class_146333860 * ctor(); struct class_146333860 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146333860) == 280, "");
#define FD_FIELDS_class_146333880 FD_FIELDS_class_146333860 \
    uint64_t f0x118_64; \
    uint32_t f0x120_32; \
    uint32_t f0x124_32; \
    uint8_t _pad_0x128[96];
struct class_146333880 { union { struct class_146333880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146333880 
#ifdef __cplusplus
struct class_146333880 * ctor(); struct class_146333880 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146333880) == 392, "");

struct class_146333880;

extern const uint8_t g_146333880[];

struct class_146333880 *sub_142b43760(void);
void sub_142b43790(uint64_t a1, struct class_146333880 *a2);

#ifdef __cplusplus
}
#endif
