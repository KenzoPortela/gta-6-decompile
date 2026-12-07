#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146640520 FD_SLOTS_class_146640048
struct class_146640520_vtbl { FD_SLOTS_class_146640520 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640520_vtbl) == 16, "");
#define FD_FIELDS_class_146640520 FD_FIELDS_class_146640048 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2d[3]; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[20]; \
            uint32_t f0x58_32; \
            uint8_t f0x5c_8; \
            uint8_t _pad_0x5d[3]; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t f0x6c_8; \
            uint8_t _pad_0x6d[3]; \
            uint64_t f0x70_64; \
            uint8_t f0x78_8; \
            uint8_t _pad_0x79[3]; \
            uint32_t f0x7c_32; \
            uint8_t _pad_0x80[16]; \
            uint16_t f0x90_16; \
            uint8_t _pad_0x92[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2d[21]; \
            uint16_t f0x42_16; \
        }; \
    };
struct class_146640520 { union { struct class_146640520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640520 
#ifdef __cplusplus
struct class_146640520 * ctor(); struct class_146640520 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640520) == 152, "");

struct class_146640520;

struct class_146640520 *sub_144619b70(void);

#ifdef __cplusplus
}
#endif
