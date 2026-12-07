#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_142057ad0_32 s_1400016d0_33
#define s_142057ad0_1 s_140086830_43

#define FD_SLOTS_class_14650a7e0 FD_SLOTS_class_14650a740
struct class_14650a7e0_vtbl { FD_SLOTS_class_14650a7e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650a7e0_vtbl) == 80, "");
#define FD_FIELDS_class_14650a7e0 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_14650a7e0 { union { struct class_14650a7e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650a7e0 
#ifdef __cplusplus
int8_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650a7e0) == 24, "");

struct class_14650a7e0;
struct s_140086830_43;


#ifdef __cplusplus
}
#endif
