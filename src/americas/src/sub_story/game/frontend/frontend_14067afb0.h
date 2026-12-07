#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#define s_14067afb0_33 s_140001140_32

#define FD_SLOTS_class_1465603f0 FD_SLOTS_class_14655e4e0
struct class_1465603f0_vtbl { FD_SLOTS_class_1465603f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465603f0_vtbl) == 64, "");
#define FD_FIELDS_class_1465603f0 FD_FIELDS_class_14655e4e0 \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;
struct class_1465603f0 { union { struct class_1465603f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465603f0 
#ifdef __cplusplus
struct class_1465603f0 * vf4(); void vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465603f0) == 56, "");
struct s_14067afb0_0 {
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067afb0_0) == 264, "");
struct s_14067afb0_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067afb0_32) == 132, "");

struct s_14067afb0_0;

extern const uint8_t g_1465603f0[];

void *sub_14067afb0(struct s_14067afb0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
