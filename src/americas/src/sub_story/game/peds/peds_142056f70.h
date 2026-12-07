#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_142056f70_1 s_140086830_43
#define s_142056f70_32 s_140001440_32

#define FD_SLOTS_class_14650cc20 FD_SLOTS_class_14650a740
struct class_14650cc20_vtbl { FD_SLOTS_class_14650cc20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650cc20_vtbl) == 80, "");
#define FD_FIELDS_class_14650cc20 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t f0x15_8; \
    uint8_t _pad_0x16[2];
struct class_14650cc20 { union { struct class_14650cc20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650cc20 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2); struct class_14650cc20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650cc20) == 24, "");
struct s_142056f70_33 {
    uint8_t _pad_0x0[516];
    uint32_t f0x204_32;
    uint8_t _pad_0x208[63];
    uint8_t f0x247_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142056f70_33) == 584, "");

struct class_14650cc20;
struct s_140086830_43;


#ifdef __cplusplus
}
#endif
