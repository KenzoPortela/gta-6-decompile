#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_142057880_1 s_140086830_43

#define FD_SLOTS_class_14650bb80 FD_SLOTS_class_14650a740
struct class_14650bb80_vtbl { FD_SLOTS_class_14650bb80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650bb80_vtbl) == 80, "");
#define FD_FIELDS_class_14650bb80 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t f0x11_8; \
    uint8_t _pad_0x12[6];
struct class_14650bb80 { union { struct class_14650bb80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650bb80 
#ifdef __cplusplus
int8_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650bb80) == 24, "");

struct class_14650bb80;
struct s_140086830_43;


#ifdef __cplusplus
}
#endif
