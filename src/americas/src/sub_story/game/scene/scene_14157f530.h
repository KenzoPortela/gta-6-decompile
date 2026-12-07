#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_14157f530_1 s_140086830_43
#define s_14157f530_32 s_140001440_32
#define s_14157f5e0_33 s_14003d350_38

#define FD_SLOTS_class_14650c300 FD_SLOTS_class_14650a740
struct class_14650c300_vtbl { FD_SLOTS_class_14650c300 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650c300_vtbl) == 80, "");
#define FD_FIELDS_class_14650c300 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14650c300 { union { struct class_14650c300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650c300 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650c300) == 24, "");
#define s_14157f5e0_32 class_1464de9c0

struct class_14650c300;
struct s_140086830_43;

int32_t sub_14157f5e0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
