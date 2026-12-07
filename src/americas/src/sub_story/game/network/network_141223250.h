#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141223280.h"

#define FD_SLOTS_class_1465ec970 FD_SLOTS_class_1465ec940
struct class_1465ec970_vtbl { FD_SLOTS_class_1465ec970 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ec970_vtbl) == 40, "");
#define FD_FIELDS_class_1465ec970 FD_FIELDS_class_1465ec940 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0xd0_64; \
            uint8_t _pad_0xd8[72]; \
            uint16_t f0x120_16; \
            uint8_t _pad_0x122[2]; \
            uint64_t f0x124_64; \
            uint32_t f0x12c_32; \
            uint8_t _pad_0x130[16]; \
            uint32_t f0x140_32; \
            uint32_t f0x144_32; \
            uint64_t f0x148_64; \
            uint64_t f0x150_64;  \
            uint8_t _pad_0x158[24]; \
            uint32_t f0x170_32; \
            uint8_t _pad_0x174[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xd0[132]; \
            uint64_t f0x154_64; \
        }; \
    };
struct class_1465ec970 { union { struct class_1465ec970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ec970 
#ifdef __cplusplus
struct class_1465ec970 * ctor(); struct class_1465ec970 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ec970) == 384, "");

struct class_1465ec970;

struct class_1465ec970 *sub_141223250(void);

#ifdef __cplusplus
}
#endif
