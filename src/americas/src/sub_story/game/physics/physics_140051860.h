#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_143ef4160.h"

#define FD_SLOTS_class_14654fd20 FD_SLOTS_class_146551140
struct class_14654fd20_vtbl { FD_SLOTS_class_14654fd20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654fd20_vtbl) == 184, "");
#define FD_FIELDS_class_14654fd20 FD_FIELDS_class_146551140 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t _pad_0x12[2]; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64; \
            uint64_t f0x50_64; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64; \
            uint64_t f0x78_64; \
            uint64_t f0x80_64;  \
            uint64_t f0x88_64; \
            uint64_t f0x90_64; \
            uint8_t f0x98_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
        }; \
    };
struct class_14654fd20 { union { struct class_14654fd20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654fd20 
#ifdef __cplusplus
struct class_14654fd20 * ctor(void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8); void dtor(); void vf18(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654fd20) == 153, "");
#define s_140051860_0 class_14654fd20

#define s_140051860_0 class_14654fd20
struct class_14654fd20;

uint64_t sub_140051860(struct s_140051860_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
