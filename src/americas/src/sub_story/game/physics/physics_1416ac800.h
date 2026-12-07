#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141917f50.h"

#define FD_SLOTS_class_146690ec0 FD_SLOTS_class_14668cc10
struct class_146690ec0_vtbl { FD_SLOTS_class_146690ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690ec0_vtbl) == 40, "");
#define FD_FIELDS_class_146690ec0 FD_FIELDS_class_14668cc10 \
    uint8_t _pad_0x68[24]; \
    uint64_t f0x80_64; \
    uint32_t f0x88_32; \
    uint32_t f0x8c_32; \
    uint64_t f0x90_64; \
    uint64_t f0x98_64; \
    uint64_t f0xa0_64; \
    uint8_t _pad_0xa8[16]; \
    uint64_t f0xb8_64;  \
    uint64_t f0xc0_64;  \
    uint64_t f0xc8_64;  \
    uint64_t f0xd0_64;  \
    uint32_t f0xd8_32; \
    uint32_t f0xdc_32; \
    uint64_t f0xe0_64;  \
    uint64_t f0xe8_64;  \
    uint8_t _pad_0xf0[32]; \
    uint64_t f0x110_64; \
    uint64_t f0x118_64; \
    uint64_t f0x120_64; \
    uint64_t f0x128_64; \
    uint32_t f0x130_32; \
    uint8_t _pad_0x134[4];
struct class_146690ec0 { union { struct class_146690ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690ec0 
#ifdef __cplusplus
struct class_146690ec0 * ctor(); struct class_146690ec0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690ec0) == 312, "");

struct class_146690ec0;


#ifdef __cplusplus
}
#endif
