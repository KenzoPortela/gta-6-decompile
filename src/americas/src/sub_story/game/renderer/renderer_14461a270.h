#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146640078 FD_SLOTS_class_146640048
struct class_146640078_vtbl { FD_SLOTS_class_146640078 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640078_vtbl) == 16, "");
#define FD_FIELDS_class_146640078 FD_FIELDS_class_146640048 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2d[3]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[76]; \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[20]; \
            uint64_t f0xa0_64; \
            uint8_t _pad_0xa8[36]; \
            uint64_t f0xcc_64; \
            uint32_t f0xd4_32; \
            uint8_t f0xd8_8; \
            uint8_t _pad_0xd9[3]; \
            uint64_t f0xdc_64; \
            uint64_t f0xe4_64; \
            uint8_t _pad_0xec[16]; \
            uint64_t f0xfc_64; \
            uint8_t f0x104_8; \
            uint8_t _pad_0x105[35]; \
            uint16_t f0x128_16; \
            uint8_t _pad_0x12a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2d[93]; \
            uint16_t f0x8a_16; \
        }; \
    };
struct class_146640078 { union { struct class_146640078_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640078 
#ifdef __cplusplus
struct class_146640078 * ctor(); struct class_146640078 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640078) == 304, "");

struct class_146640078;

struct class_146640078 *sub_14461a270(void);

#ifdef __cplusplus
}
#endif
