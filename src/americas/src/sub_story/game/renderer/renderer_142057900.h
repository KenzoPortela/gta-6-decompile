#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_142057900_1 s_140086830_43
#define s_142057900_32 s_140001440_32

#define FD_SLOTS_class_14650b570 FD_SLOTS_class_14650a740
struct class_14650b570_vtbl { FD_SLOTS_class_14650b570 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650b570_vtbl) == 80, "");
#define FD_FIELDS_class_14650b570 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t _pad_0x1a[6];
struct class_14650b570 { union { struct class_14650b570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650b570 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650b570) == 32, "");
struct s_142057900_33 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[544];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[4];
    uint64_t f0x3c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142057900_33) == 968, "");

struct class_14650b570;
struct s_140086830_43;


#ifdef __cplusplus
}
#endif
