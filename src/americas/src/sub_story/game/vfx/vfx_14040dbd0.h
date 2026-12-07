#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14040dae0.h"
#define s_14040dae0_2 s_140050480_35

#define FD_SLOTS_class_1463854a0 FD_SLOTS_class_146385460
struct class_1463854a0_vtbl { FD_SLOTS_class_1463854a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463854a0_vtbl) == 24, "");
#define FD_FIELDS_class_1463854a0 FD_FIELDS_class_146385460 \
    uint8_t _pad_0x69[7]; \
    uint32_t f0x70_32; \
    uint8_t f0x74_8; \
    uint8_t _pad_0x75[3]; \
    uint32_t f0x78_32; \
    uint16_t f0x7c_16; \
    uint8_t _pad_0x7e[2];
struct class_1463854a0 { union { struct class_1463854a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463854a0 
#ifdef __cplusplus
struct class_1463854a0 * ctor(); struct class_1463854a0 * deleting_dtor(uint32_t a2); struct class_146385f90 * vf1(void *a2, struct s_140050480_35 *a3, uint16_t a4, uint16_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463854a0) == 128, "");

struct class_1463854a0;
struct class_146385f90;
struct s_140050480_35;

extern const uint8_t g_146385f90[];


#ifdef __cplusplus
}
#endif
