#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_141201d10_32 s_1401279b0_32
#define s_141201d10_34 s_14000a5e0_32
#define s_141201d10_35 s_1401279b0_32
#define s_141201d10_36 s_140001830_35

#define FD_SLOTS_class_14662a040 FD_SLOTS_class_1461d2110
struct class_14662a040_vtbl { FD_SLOTS_class_14662a040 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662a040_vtbl) == 288, "");
#define FD_FIELDS_class_14662a040 FD_FIELDS_class_1461d2110
struct class_14662a040 { union { struct class_14662a040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662a040 
#ifdef __cplusplus
int8_t vf24(); struct class_14662a040 * ctor(uint64_t a2); struct class_14662a040 * deleting_dtor(uint32_t a2); uint64_t vf15(int32_t a2); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662a040) == 1640, "");
struct s_141201d10_33 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141201d10_33) == 184, "");

struct class_14662a040;

extern const uint8_t g_14674bfa0[];


#ifdef __cplusplus
}
#endif
