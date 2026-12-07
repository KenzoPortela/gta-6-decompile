#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_143797680_32 s_140001550_32
#define s_143797680_33 s_140003a10_33
#define s_143797680_34 s_140003fc0_33

#define FD_SLOTS_class_14650c4e0 FD_SLOTS_class_14650a740
struct class_14650c4e0_vtbl { FD_SLOTS_class_14650c4e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650c4e0_vtbl) == 80, "");
#define FD_FIELDS_class_14650c4e0 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14650c4e0 { union { struct class_14650c4e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650c4e0 
#ifdef __cplusplus
int8_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650c4e0) == 24, "");

struct class_14650c4e0;

extern const uint8_t g_14650c4e0[];

struct class_14650c4e0 *sub_143797680(void);

#ifdef __cplusplus
}
#endif
