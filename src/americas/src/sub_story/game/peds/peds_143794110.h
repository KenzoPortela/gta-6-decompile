#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_143794110_32 s_140001550_32
#define s_143794110_33 s_140003a10_33
#define s_143794110_34 s_140003fc0_33
#define s_143794190_32 s_140001550_32
#define s_143794190_33 s_140003a10_33
#define s_143794190_34 s_140003fc0_33

#define FD_SLOTS_class_14650d350 FD_SLOTS_class_14650a740
struct class_14650d350_vtbl { FD_SLOTS_class_14650d350 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650d350_vtbl) == 80, "");
#define FD_FIELDS_class_14650d350 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_14650d350 { union { struct class_14650d350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650d350 
#ifdef __cplusplus
int8_t vf5(struct s_1437940a0_1 *a2, uint64_t a3); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650d350) == 32, "");

struct class_14650d350;

extern const uint8_t g_14650d350[];

struct class_14650d350 *sub_143794110(void);
void sub_143794190(uint64_t a1, struct class_14650d350 *a2);

#ifdef __cplusplus
}
#endif
