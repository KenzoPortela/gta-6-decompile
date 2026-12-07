#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_142056f10_1 s_140086830_43
#define s_142056f10_32 s_140001440_32
#define s_142056f10_33 s_1404f6530_35

#define FD_SLOTS_class_14650ccc0 FD_SLOTS_class_14650a740
struct class_14650ccc0_vtbl { FD_SLOTS_class_14650ccc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ccc0_vtbl) == 80, "");
#define FD_FIELDS_class_14650ccc0 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t f0x11_8; \
    uint8_t _pad_0x12[6];
struct class_14650ccc0 { union { struct class_14650ccc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650ccc0 
#ifdef __cplusplus
int8_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650ccc0) == 24, "");

struct class_14650ccc0;
struct s_140086830_43;


#ifdef __cplusplus
}
#endif
