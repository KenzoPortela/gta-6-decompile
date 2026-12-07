#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_14378d930_32 s_140001550_32
#define s_14378d930_33 s_140003a10_33
#define s_14378d930_34 s_140003fc0_33

#define FD_SLOTS_class_14650ea20 FD_SLOTS_class_14650a740
struct class_14650ea20_vtbl { FD_SLOTS_class_14650ea20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ea20_vtbl) == 80, "");
#define FD_FIELDS_class_14650ea20 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14650ea20 { union { struct class_14650ea20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650ea20 
#ifdef __cplusplus
int32_t vf6(); int8_t vf5(struct s_140086830_43 *a2, uint64_t a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650ea20) == 32, "");

struct class_14650ea20;

extern const uint8_t g_14650ea20[];

struct class_14650ea20 *sub_14378d930(void);

#ifdef __cplusplus
}
#endif
