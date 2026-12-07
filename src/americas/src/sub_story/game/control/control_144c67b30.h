#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c67b90_32 s_140001550_32
#define s_144c67b90_33 s_140003a10_33
#define s_144c67b90_34 s_140003fc0_33

#define FD_SLOTS_class_1467056a0 FD_SLOTS_class_1463cd890
struct class_1467056a0_vtbl { FD_SLOTS_class_1467056a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467056a0_vtbl) == 392, "");
#define FD_FIELDS_class_1467056a0 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64; \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[4];
struct class_1467056a0 { union { struct class_1467056a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467056a0 
#ifdef __cplusplus
int16_t vf44(); struct class_1467056a0 * ctor(uint64_t a2); uint64_t sub_144c67d20(struct s_14001b020_1 *a2); void vf41(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467056a0) == 168, "");

struct class_1467056a0;

extern const uint8_t g_1467056a0[];

uint64_t sub_144c67b30(uint64_t a1);
struct class_1467056a0 *sub_144c67b60(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
