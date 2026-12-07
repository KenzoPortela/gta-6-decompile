#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a1b90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a1b90_vtbl { FD_SLOTS_class_1466a1b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1b90_vtbl) == 48, "");
#define FD_FIELDS_class_1466a1b90 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[19]; \
            uint64_t f0x28_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[5]; \
            uint64_t f0xd_64; \
        }; \
    };
struct class_1466a1b90 { union { struct class_1466a1b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1b90 
#ifdef __cplusplus
struct class_1466a1b90 * vf2(); struct class_1466a1bc0 * vf1(uint16_t a2, float a3, float a4, uint32_t a5, uint32_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1b90) == 48, "");

struct class_1466a1b90;

extern const uint8_t g_1466a1b90[];

struct class_1466a1b90 *sub_142130b20(void);

#ifdef __cplusplus
}
#endif
