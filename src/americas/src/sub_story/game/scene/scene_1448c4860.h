#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141917f50.h"

#define FD_SLOTS_class_1466914b0 FD_SLOTS_class_14668cc10
struct class_1466914b0_vtbl { FD_SLOTS_class_1466914b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466914b0_vtbl) == 40, "");
#define FD_FIELDS_class_1466914b0 FD_FIELDS_class_14668cc10 \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[4]; \
    uint64_t f0x70_64;  \
    uint8_t _pad_0x78[32]; \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[3]; \
    uint32_t f0x9c_32;
struct class_1466914b0 { union { struct class_1466914b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466914b0 
#ifdef __cplusplus
struct class_1466914b0 * ctor(); struct class_1466914b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466914b0) == 160, "");

struct class_1466914b0;

struct class_1466914b0 *sub_1448c4860(void);

#ifdef __cplusplus
}
#endif
