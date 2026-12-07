#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_145972620_33 s_142104f70_32
#define s_145972620_36 s_14000b5b0_32
#define s_145972620_37 s_140916bc0_0
#define s_145972620_38 s_14025e090_33
#define s_145972620_39 s_1402772f0_35

#define FD_SLOTS_class_1465cc220 FD_SLOTS_class_14647da00
struct class_1465cc220_vtbl { FD_SLOTS_class_1465cc220 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc220_vtbl) == 104, "");
#define FD_FIELDS_class_1465cc220 FD_FIELDS_class_14647da00 \
    uint8_t f0x30_8;
struct class_1465cc220 { union { struct class_1465cc220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cc220 
#ifdef __cplusplus
int8_t vf5(); struct class_1465cc220 * ctor(struct class_1465cc510 *a2, void *a3); uint64_t vf12(); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc220) == 49, "");
struct s_145972620_34 {
    uint8_t _pad_0x0[546];
    uint8_t f0x222_8;
    uint8_t _pad_0x223[17];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[1912];
    uint32_t f0x9b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145972620_34) == 2484, "");
struct s_145972620_35 {
    uint8_t _pad_0x0[364];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[2];
    uint8_t f0x172_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145972620_35) == 371, "");
#define s_145972620_32 class_1462e6510

struct class_1465cc220;


#ifdef __cplusplus
}
#endif
