#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_142057a70_1 s_140086830_43

#define FD_SLOTS_class_14650acf0 FD_SLOTS_class_14650a740
struct class_14650acf0_vtbl { FD_SLOTS_class_14650acf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650acf0_vtbl) == 80, "");
#define FD_FIELDS_class_14650acf0 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14650acf0 { union { struct class_14650acf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650acf0 
#ifdef __cplusplus
int8_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650acf0) == 24, "");
struct s_142057a70_32 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[72];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[3418];
    uint8_t f0xe46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142057a70_32) == 3655, "");

struct class_14650acf0;
struct s_140086830_43;


#ifdef __cplusplus
}
#endif
