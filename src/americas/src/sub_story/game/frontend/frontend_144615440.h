#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_141cf64f0.h"

#define FD_SLOTS_class_146641e58 FD_SLOTS_class_146641b80
struct class_146641e58_vtbl { FD_SLOTS_class_146641e58 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641e58_vtbl) == 16, "");
#define FD_FIELDS_class_146641e58 FD_FIELDS_class_146641b80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[3]; \
            uint64_t f0x38_64; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint64_t f0x54_64; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64;  \
            uint16_t f0x68_16; \
            uint16_t f0x6a_16; \
            uint8_t _pad_0x6c[4]; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[3]; \
            uint32_t f0x74_32; \
            uint8_t _pad_0x78[16]; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x24[68]; \
            uint32_t f0x68_32; \
        }; \
    };
struct class_146641e58 { union { struct class_146641e58_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641e58 
#ifdef __cplusplus
struct class_146641e58 * ctor(); struct class_146641e58 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641e58) == 144, "");

struct class_146641e58;

struct class_146641e58 *sub_144615440(void);

#ifdef __cplusplus
}
#endif
