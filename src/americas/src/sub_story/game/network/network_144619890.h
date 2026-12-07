#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146640550 FD_SLOTS_class_146640048
struct class_146640550_vtbl { FD_SLOTS_class_146640550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640550_vtbl) == 16, "");
#define FD_FIELDS_class_146640550 FD_FIELDS_class_146640048 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2d[3]; \
            uint32_t f0x30_32; \
            uint64_t f0x34_64; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[52]; \
            uint8_t f0x80_8; \
            uint8_t _pad_0x81[19]; \
            uint64_t f0x94_64; \
            uint64_t f0x9c_64; \
            uint32_t f0xa4_32; \
            uint8_t _pad_0xa8[48]; \
            uint64_t f0xd8_64; \
            uint8_t _pad_0xe0[96]; \
            uint8_t f0x140_8; \
            uint8_t _pad_0x141[3]; \
            uint64_t f0x144_64; \
            uint8_t _pad_0x14c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2d[29]; \
            uint16_t f0x4a_16; \
        }; \
    };
struct class_146640550 { union { struct class_146640550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640550 
#ifdef __cplusplus
struct class_146640550 * ctor(); struct class_146640550 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640550) == 336, "");

struct class_146640550;

extern const v256_t g_14617f460;
extern const v256_t g_14617f4c0;
extern const uint8_t g_146640550[];

struct class_146640550 *sub_144619890(void);
void sub_1446198c0(uint64_t a1, struct class_146640550 *a2);

#ifdef __cplusplus
}
#endif
