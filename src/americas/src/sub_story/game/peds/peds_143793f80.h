#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_143793f80_32 s_140001550_32
#define s_143793f80_33 s_140003a10_33
#define s_143793f80_34 s_140003fc0_33
#define s_143794000_32 s_140001550_32
#define s_143794000_33 s_140003a10_33
#define s_143794000_34 s_140003fc0_33

#define FD_SLOTS_class_14650d3a0 FD_SLOTS_class_14650a740
struct class_14650d3a0_vtbl { FD_SLOTS_class_14650d3a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650d3a0_vtbl) == 80, "");
#define FD_FIELDS_class_14650d3a0 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_14650d3a0 { union { struct class_14650d3a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650d3a0 
#ifdef __cplusplus
int8_t vf5(struct s_1437940a0_1 *a2, uint64_t a3); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650d3a0) == 32, "");

struct class_14650d3a0;

extern const uint8_t g_14650d3a0[];

struct class_14650d3a0 *sub_143793f80(void);
void sub_143794000(uint64_t a1, struct class_14650d3a0 *a2);

#ifdef __cplusplus
}
#endif
