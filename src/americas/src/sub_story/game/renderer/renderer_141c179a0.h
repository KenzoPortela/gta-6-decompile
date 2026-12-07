#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_141c17b30_0 s_1400016d0_33
#define s_141c17b30_34 s_14002cd70_0
#define s_141c17b30_32 s_14002fc40_0
#define s_141c179a0_32 s_1401004e0_33
#define s_141c179a0_33 s_1401004e0_33
#define s_141c17a30_32 s_140001550_32
#define s_141c17a30_34 s_140003a10_33
#define s_141c17a30_35 s_140003fc0_33
#define s_141c17b30_35 s_1404f86f0_34

#define FD_SLOTS_class_14650d210 FD_SLOTS_class_14650a740
struct class_14650d210_vtbl { FD_SLOTS_class_14650d210 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650d210_vtbl) == 80, "");
#define FD_FIELDS_class_14650d210 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t f0x15_8; \
    uint8_t _pad_0x16[2];
struct class_14650d210 { union { struct class_14650d210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650d210 
#ifdef __cplusplus
int8_t vf5(struct s_141c179a0_1 *a2); struct class_14650d210 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650d210) == 24, "");
struct s_141c179a0_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c179a0_1) == 9, "");
struct s_141c17a30_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[264];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c17a30_0) == 276, "");
struct s_141c17a30_33 {
    uint8_t _pad_0x0[1760];
    uint32_t f0x6e0_32;
    uint8_t _pad_0x6e4[428];
    uint64_t f0x890_64;
    uint8_t _pad_0x898[48];
    uint8_t f0x8c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c17a30_33) == 2249, "");
#define s_141c17b30_33 class_14653e240

struct class_14650d210;
struct s_141c179a0_1;
struct s_141c17a30_0;
struct s_1400016d0_33;

int8_t sub_141c17a30(struct s_141c17a30_0 *a1, void *a2, uint64_t a3);
void sub_141c17b30(struct s_141c17b30_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
