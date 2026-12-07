#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146646660 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146646660_vtbl { FD_SLOTS_class_146646660 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646660_vtbl) == 24, "");
#define FD_FIELDS_class_146646660 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_146646660 { union { struct class_146646660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646660 
#ifdef __cplusplus
struct class_146646660 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646660) == 40, "");

struct class_146646660;

extern const uint8_t g_146646660[];

struct class_146646660 *sub_144602a70(void);

#ifdef __cplusplus
}
#endif
