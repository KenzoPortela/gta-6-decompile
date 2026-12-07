#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fe6f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1462fe6f0_vtbl { FD_SLOTS_class_1462fe6f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe6f0_vtbl) == 16, "");
#define FD_FIELDS_class_1462fe6f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
        }; \
    };
struct class_1462fe6f0 { union { struct class_1462fe6f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fe6f0 
#ifdef __cplusplus
struct class_1462fe6f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe6f0) == 24, "");

struct class_1462fe6f0;

extern const uint8_t g_1462fe6f0[];

struct class_1462fe6f0 *sub_1428c4fd0(void);
void sub_1428c5000(uint64_t a1, struct class_1462fe6f0 *a2);

#ifdef __cplusplus
}
#endif
