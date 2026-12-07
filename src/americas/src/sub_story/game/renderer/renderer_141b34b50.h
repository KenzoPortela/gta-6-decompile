#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_141b34b50_1 s_140086830_43
#define s_141b34b50_32 s_140001440_32
#define s_141b34b50_33 s_140001440_32
#define s_141b34bd0_32 s_140ea4360_32
#define s_141b34bd0_33 s_14004cb50_0
#define s_141b34bd0_34 s_1405c9a70_37

#define FD_SLOTS_class_14650bbd0 FD_SLOTS_class_14650a740
struct class_14650bbd0_vtbl { FD_SLOTS_class_14650bbd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650bbd0_vtbl) == 80, "");
#define FD_FIELDS_class_14650bbd0 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t f0x11_8; \
    uint8_t f0x12_8; \
    uint8_t _pad_0x13[5];
struct class_14650bbd0 { union { struct class_14650bbd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650bbd0 
#ifdef __cplusplus
int8_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650bbd0) == 24, "");

struct class_14650bbd0;
struct s_140086830_43;

int8_t sub_141b34bd0(uint32_t a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
