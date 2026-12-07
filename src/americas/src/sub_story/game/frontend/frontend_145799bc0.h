#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad5f0.h"
#define s_145799c90_0 s_140003fc0_0

#define FD_SLOTS_class_1467202d0 FD_SLOTS_class_14671f3f0
struct class_1467202d0_vtbl { FD_SLOTS_class_1467202d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467202d0_vtbl) == 40, "");
#define FD_FIELDS_class_1467202d0 FD_FIELDS_class_14671f3f0 \
    uint64_t f0x60_64;  \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[196];
struct class_1467202d0 { union { struct class_1467202d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467202d0 
#ifdef __cplusplus
struct class_1467202d0 * ctor(); struct class_1467202d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467202d0) == 312, "");
struct s_145799c40_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[23];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145799c40_0) == 48, "");

struct class_1467202d0;
struct s_145799c40_0;
struct s_140003fc0_0;

extern const uint8_t g_1467202d0[];

void sub_145799c40(struct s_145799c40_0 *a1);
void sub_145799c90(struct s_145799c90_0 *a1);

#ifdef __cplusplus
}
#endif
