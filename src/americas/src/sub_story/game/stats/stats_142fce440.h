#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b6900 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463b6900_vtbl { FD_SLOTS_class_1463b6900 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6900_vtbl) == 16, "");
#define FD_FIELDS_class_1463b6900 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_1463b6900 { union { struct class_1463b6900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b6900 
#ifdef __cplusplus
struct class_1463b6900 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6900) == 40, "");

struct class_1463b6900;

extern const uint8_t g_1463b6900[];

struct class_1463b6900 *sub_142fce440(void);
void sub_142fce480(uint64_t a1, struct class_1463b6900 *a2);

#ifdef __cplusplus
}
#endif
