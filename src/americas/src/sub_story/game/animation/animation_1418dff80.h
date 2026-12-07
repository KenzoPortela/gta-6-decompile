#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141223250.h"

#define FD_SLOTS_class_1465ec9a0 FD_SLOTS_class_1465ec970
struct class_1465ec9a0_vtbl { FD_SLOTS_class_1465ec9a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ec9a0_vtbl) == 40, "");
#define FD_FIELDS_class_1465ec9a0 FD_FIELDS_class_1465ec970 \
    uint8_t _pad_0x180[12]; \
    uint64_t f0x18c_64; \
    uint8_t _pad_0x194[28]; \
    uint32_t f0x1b0_32; \
    uint8_t _pad_0x1b4[20]; \
    uint32_t f0x1c8_32; \
    uint32_t f0x1cc_32; \
    uint64_t f0x1d0_64; \
    uint8_t _pad_0x1d8[8]; \
    uint64_t f0x1e0_64;  \
    uint8_t _pad_0x1e8[8];
struct class_1465ec9a0 { union { struct class_1465ec9a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ec9a0 
#ifdef __cplusplus
struct class_1465ec9a0 * ctor(); struct class_1465ec9a0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ec9a0) == 496, "");

struct class_1465ec9a0;

extern const uint8_t g_1465ec9a0[];

struct class_1465ec9a0 *sub_1418dff80(void);

#ifdef __cplusplus
}
#endif
