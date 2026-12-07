#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_14378e930_32 s_140001550_32
#define s_14378e930_33 s_140003a10_33
#define s_14378e930_34 s_140003fc0_33

#define FD_SLOTS_class_14650e610 FD_SLOTS_class_14650a740
struct class_14650e610_vtbl { FD_SLOTS_class_14650e610 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650e610_vtbl) == 80, "");
#define FD_FIELDS_class_14650e610 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14650e610 { union { struct class_14650e610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650e610 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650e610) == 24, "");

struct class_14650e610;

extern const uint8_t g_14650e610[];

struct class_14650e610 *sub_14378e930(void);

#ifdef __cplusplus
}
#endif
