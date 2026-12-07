#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_1466403f0 FD_SLOTS_class_146640048
struct class_1466403f0_vtbl { FD_SLOTS_class_1466403f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466403f0_vtbl) == 16, "");
#define FD_FIELDS_class_1466403f0 FD_FIELDS_class_146640048 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2d[3]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint64_t f0x3c_64; \
            uint8_t _pad_0x44[60]; \
            uint64_t f0x80_64; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[11]; \
            uint8_t f0x94_8; \
            uint8_t _pad_0x95[3]; \
            uint64_t f0x98_64; \
            uint32_t f0xa0_32; \
            uint8_t f0xa4_8; \
            uint8_t _pad_0xa5[3]; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[36]; \
            uint8_t f0xd0_8; \
            uint8_t _pad_0xd1[3]; \
            uint32_t f0xd4_32; \
            uint8_t _pad_0xd8[52]; \
            uint64_t f0x10c_64; \
            uint8_t _pad_0x114[32]; \
            uint16_t f0x134_16; \
            uint8_t _pad_0x136[18]; \
            uint8_t f0x148_8; \
            uint8_t _pad_0x149[3]; \
            uint64_t f0x14c_64; \
            uint8_t f0x154_8; \
            uint8_t _pad_0x155[3]; \
            uint32_t f0x158_32; \
            uint64_t f0x15c_64; \
            uint8_t f0x164_8; \
            uint8_t _pad_0x165[3]; \
            uint32_t f0x168_32; \
            uint16_t f0x16c_16; \
            uint8_t f0x16e_8; \
            uint8_t _pad_0x16f[1]; \
            uint32_t f0x170_32; \
            uint64_t f0x174_64; \
            uint32_t f0x17c_32; \
            uint64_t f0x180_64; \
            uint8_t _pad_0x188[8]; \
            uint32_t f0x190_32; \
            uint8_t f0x194_8; \
            uint8_t _pad_0x195[3]; \
            uint64_t f0x198_64; \
            uint8_t f0x1a0_8; \
            uint8_t _pad_0x1a1[31]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2d[344]; \
            uint64_t f0x185_64; \
        }; \
    };
struct class_1466403f0 { union { struct class_1466403f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466403f0 
#ifdef __cplusplus
struct class_1466403f0 * ctor(); struct class_1466403f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466403f0) == 448, "");

struct class_1466403f0;

struct class_1466403f0 *sub_144619f90(void);

#ifdef __cplusplus
}
#endif
