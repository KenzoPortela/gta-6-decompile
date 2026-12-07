#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c86dc0_32 s_14001cf20_0
#define s_144c86dc0_33 s_140001440_32
#define s_144c86dc0_34 s_1400065c0_32

#define FD_SLOTS_class_1467009f0 FD_SLOTS_class_1463cd890
struct class_1467009f0_vtbl { FD_SLOTS_class_1467009f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467009f0_vtbl) == 392, "");
#define FD_FIELDS_class_1467009f0 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64; \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[7]; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[16];
struct class_1467009f0 { union { struct class_1467009f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467009f0 
#ifdef __cplusplus
struct class_1467009f0 * ctor(uint64_t a2); struct class_1467009f0 * deleting_dtor(uint32_t a2); uint64_t vf40(); void dtor(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467009f0) == 200, "");

struct class_1467009f0;

extern const uint8_t g_1467009f0[];

uint64_t sub_144c86c90(uint64_t a1);
struct class_1467009f0 *sub_144c86cc0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
