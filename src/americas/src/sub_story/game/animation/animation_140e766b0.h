#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#define s_140e766f0_32 s_1400016d0_33
#define s_140e76760_36 s_14047f840_33
#define s_140e76760_32 s_140001440_32
#define s_140e76760_33 s_1400b3550_56
#define s_140e76760_34 s_14000e2a0_37
#define s_140e76760_37 s_14000e2a0_37

#define FD_SLOTS_class_146414080 FD_SLOTS_class_14640da50
struct class_146414080_vtbl { FD_SLOTS_class_146414080 } __attribute__((packed));
_Static_assert(sizeof(struct class_146414080_vtbl) == 1368, "");
#define FD_FIELDS_class_146414080 FD_FIELDS_class_14640da50
struct class_146414080 { union { struct class_146414080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146414080 
#ifdef __cplusplus
int32_t vf153(); int32_t vf158(); int32_t vf27(uint64_t a2, uint64_t a3); int32_t vf28(); int8_t vf160(); int8_t vf163(); struct class_146414080 * ctor(struct class_1461bf888 *a2); struct class_146414080 * deleting_dtor(uint32_t a2); struct class_146414080 * vf4(); uint64_t vf149(); uint64_t vf168(uint8_t a2); uint64_t vf169(); uint64_t vf170(struct s_1414c72a0_32 *a2); void vf126();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146414080) == 2936, "");
struct s_140e76760_35 {
    uint8_t _pad_0x0[356];
    union { uint32_t f0x164_32; float f0x164_f32; };
    uint8_t _pad_0x168[704];
    uint32_t f0x428_32;
    uint32_t f0x42c_32;
    uint32_t f0x430_32;
    uint8_t _pad_0x434[440];
    uint8_t f0x5ec_8;
    uint8_t _pad_0x5ed[7991];
    uint8_t f0x2524_8;
    uint8_t _pad_0x2525[587];
    uint8_t f0x2770_8;
    uint8_t _pad_0x2771[1035];
    union { uint32_t f0x2b7c_32; float f0x2b7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e76760_35) == 11136, "");
#define s_140e766f0_0 class_1463ca1c0

struct class_14640da50;
struct class_146414080;
struct class_1465f5630;

void *sub_140e766f0(struct class_1465f5630 *a1);

#ifdef __cplusplus
}
#endif
