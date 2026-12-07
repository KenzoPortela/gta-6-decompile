#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"

#define FD_SLOTS_class_1465c10d0 FD_SLOTS_class_1465c1168
struct class_1465c10d0_vtbl { FD_SLOTS_class_1465c10d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c10d0_vtbl) == 8, "");
#define FD_FIELDS_class_1465c10d0 FD_FIELDS_class_1465c1168 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x38[8]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[16]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint8_t _pad_0x60[24]; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint8_t _pad_0x80[12]; \
            uint64_t f0x8c_64; \
            uint8_t _pad_0x94[12]; \
            uint64_t f0xa0_64;  \
            uint8_t _pad_0xa8[32]; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[20]; \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[4]; \
            uint64_t f0xe8_64;  \
            uint64_t f0xf0_64; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[4]; \
            uint64_t f0x100_64;  \
            uint8_t _pad_0x108[8]; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[4]; \
            uint64_t f0x118_64;  \
            uint8_t _pad_0x120[52]; \
            uint64_t f0x154_64; \
            uint8_t _pad_0x15c[68]; \
            uint32_t f0x1a0_32; \
            uint8_t _pad_0x1a4[137]; \
            uint64_t f0x22d_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[8]; \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[16]; \
            uint64_t f0x58_64; \
            uint8_t _pad1_0x60[48]; \
            uint32_t f0x90_32; \
            uint8_t _pad1_0x94[89]; \
            uint64_t f0xed_64; \
        }; \
    };
struct class_1465c10d0 { union { struct class_1465c10d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c10d0 
#ifdef __cplusplus
struct class_1465c10d0 * ctor(struct s_14388d1a0_1 *a2); struct class_1465c10d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c10d0) == 565, "");

struct class_1465c10d0;

extern const uint8_t g_1465c10d0[];


#ifdef __cplusplus
}
#endif
