#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146640570 FD_SLOTS_class_146640048
struct class_146640570_vtbl { FD_SLOTS_class_146640570 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640570_vtbl) == 16, "");
#define FD_FIELDS_class_146640570 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[35]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[72]; \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[12];
struct class_146640570 { union { struct class_146640570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640570 
#ifdef __cplusplus
struct class_146640570 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640570) == 176, "");

struct class_146640570;

struct class_146640570 *sub_1446197e0(void);

#ifdef __cplusplus
}
#endif
