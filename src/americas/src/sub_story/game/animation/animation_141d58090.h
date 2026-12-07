#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_141cf64f0.h"

#define FD_SLOTS_class_146641cd8 FD_SLOTS_class_146641b80
struct class_146641cd8_vtbl { FD_SLOTS_class_146641cd8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641cd8_vtbl) == 16, "");
#define FD_FIELDS_class_146641cd8 FD_FIELDS_class_146641b80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[28]; \
            uint32_t f0x54_32; \
            uint8_t _pad_0x58[8]; \
            uint64_t f0x60_64;  \
            uint16_t f0x68_16; \
            uint16_t f0x6a_16; \
            uint8_t _pad_0x6c[12]; \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[4]; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[7]; \
            uint64_t f0x90_64;  \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x24[68]; \
            uint32_t f0x68_32; \
            uint8_t _pad1_0x6c[22]; \
            uint16_t f0x82_16; \
            uint8_t _pad1_0x84[22]; \
            uint16_t f0x9a_16; \
        }; \
    };
struct class_146641cd8 { union { struct class_146641cd8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641cd8 
#ifdef __cplusplus
struct class_146641cd8 * ctor(); struct class_146641cd8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641cd8) == 160, "");

struct class_146641cd8;

extern const uint8_t g_146641cd8[];


#ifdef __cplusplus
}
#endif
