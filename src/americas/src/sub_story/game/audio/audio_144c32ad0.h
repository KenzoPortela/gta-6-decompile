#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1417b83b0.h"
#define s_144c32b30_1 s_140036d30_32
#define s_144c32b30_32 s_140001550_32
#define s_144c32b30_33 s_140003a10_33
#define s_144c32b30_34 s_140003fc0_33
#define s_144c32b30_35 s_140003a10_33

#define FD_SLOTS_class_1467188b0 FD_SLOTS_class_146718720
struct class_1467188b0_vtbl { FD_SLOTS_class_1467188b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467188b0_vtbl) == 392, "");
#define FD_FIELDS_class_1467188b0 FD_FIELDS_class_146718720 \
    uint64_t f0xc0_64;  \
    uint64_t f0xc8_64;  \
    uint8_t f0xd0_8; \
    uint8_t _pad_0xd1[7]; \
    uint64_t f0xd8_64; \
    uint64_t f0xe0_64;  \
    uint32_t f0xe8_32; \
    uint8_t _pad_0xec[4]; \
    uint64_t f0xf0_64; \
    uint8_t _pad_0xf8[16]; \
    uint32_t f0x108_32; \
    uint8_t _pad_0x10c[4]; \
    uint64_t f0x110_64; \
    uint32_t f0x118_32; \
    uint8_t f0x11c_8; \
    uint8_t _pad_0x11d[3];
struct class_1467188b0 { union { struct class_1467188b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467188b0 
#ifdef __cplusplus
struct class_1467188b0 * ctor(struct s_140036d30_32 *a2); struct class_1467188b0 * deleting_dtor(uint32_t a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467188b0) == 288, "");

struct class_1467188b0;
struct s_140036d30_32;

extern const uint8_t g_1467188b0[];

uint64_t sub_144c32ad0(struct s_144c32b30_1 *a1);
struct class_1467188b0 *sub_144c32b00(struct s_144c32b30_1 *a1, void *a2);

#ifdef __cplusplus
}
#endif
