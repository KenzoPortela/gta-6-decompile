#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_144a61b80_33 s_1400016d0_33
#define s_144a61b80_35 s_1400016d0_33
#define s_144a61b80_37 s_1400016d0_33
#define s_144a621d0_0 s_1400016d0_33
#define s_144a61b80_0 s_1402fe8f0_0
#define s_144a61f00_0 s_1402fe8f0_0
#define s_144a620b0_0 s_1402fe8f0_0
#define s_144a61b80_32 s_140001550_32
#define s_144a61b80_34 s_140518a00_35
#define s_144a61b80_38 s_140003a10_33
#define s_144a61b80_39 s_14000bb80_33
#define s_144a61b80_40 s_1400019e0_34
#define s_144a62220_33 s_140001440_34
#define s_144a62220_34 s_141ba9070_34
#define s_144a62220_35 s_1401aded0_32
#define s_144a623e0_1 s_140006c10_32
#define s_144a623e0_32 s_140001440_34
#define s_144a623e0_33 s_141ba9070_34
#define s_144a623e0_34 s_14003d620_32
#define s_144a623e0_35 s_140001440_32
#define s_144a623e0_37 s_1401329f0_0

#define FD_SLOTS_class_1466cdc10 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1466cdc10_vtbl { FD_SLOTS_class_1466cdc10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466cdc10_vtbl) == 1128, "");
#define FD_FIELDS_class_1466cdc10 FD_FIELDS_class_14620d720
struct class_1466cdc10 { union { struct class_1466cdc10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466cdc10 
#ifdef __cplusplus
int8_t vf2(struct s_1426f6c30_0 *a2); struct class_1466cdc10 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466cdc10) == 1640, "");
struct s_144a621d0_32 {
    uint8_t _pad_0x0[45604];
    uint32_t f0xb224_32;
    uint8_t _pad_0xb228[4];
    uint32_t f0xb22c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a621d0_32) == 45616, "");
struct s_144a62220_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a62220_0) == 32, "");
struct s_144a623e0_36 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a623e0_36) == 4232, "");
#define s_144a61f00_32 class_146303640
#define s_144a620b0_32 class_146303640
#define s_144a62220_32 class_146393b60
#define s_144a61b80_36 class_1463e5de0

struct class_1466cd260;
struct class_1466cdc10;
struct s_1400016d0_33;
struct s_144a62220_0;
struct s_140006c10_32;

extern const uint8_t g_1466cdc10[];

int32_t sub_144a61b80(struct class_1466cd260 *a1);
void sub_144a61f00(struct class_1466cd260 *a1);
__regs_t sub_144a620b0(struct class_1466cd260 *a1);
int32_t sub_144a621d0(struct s_144a621d0_0 *a1);
uint64_t sub_144a62220(struct s_144a62220_0 *a1);
void sub_144a623e0(void *a1, struct s_144a623e0_1 *a2);

#ifdef __cplusplus
}
#endif
