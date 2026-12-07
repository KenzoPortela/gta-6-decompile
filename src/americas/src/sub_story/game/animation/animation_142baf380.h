#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_142baf3b0.h"

#define FD_SLOTS_class_14633ce60 FD_SLOTS_class_14633ce70 \
    fn_t vf1;
struct class_14633ce60_vtbl { FD_SLOTS_class_14633ce60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ce60_vtbl) == 16, "");
#define FD_FIELDS_class_14633ce60 FD_FIELDS_class_14633ce70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[36]; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint64_t f0x80_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[18]; \
            uint16_t f0x32_16; \
            uint8_t _pad1_0x34[46]; \
            uint16_t f0x62_16; \
        }; \
    };
struct class_14633ce60 { union { struct class_14633ce60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ce60 
#ifdef __cplusplus
struct class_14633ce60 * ctor(); struct class_14633ce60 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ce60) == 136, "");

struct class_14633ce60;

struct class_14633ce60 *sub_142baf380(void);

#ifdef __cplusplus
}
#endif
