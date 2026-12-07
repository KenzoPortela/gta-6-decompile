#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#define s_14112f8b0_32 s_140001550_32
#define s_14112f8b0_35 s_1400d5340_47
#define s_14112f8b0_37 s_140218410_32
#define s_14112f8b0_38 s_1401af7e0_32
#define s_14112f8b0_39 s_1400705e0_33
#define s_14112f8b0_40 s_140003a10_33
#define s_14112fde0_1 s_140bc9830_35
#define s_14112fde0_32 s_140001550_32
#define s_14112fde0_33 s_140003a10_33
#define s_14112fe40_0 s_140007210_32
#define s_14112fe40_32 s_140003340_34
#define s_14112fe40_33 s_140003340_34
#define s_1431ff460_0 s_14094b290_0

#define FD_SLOTS_class_146656b30 FD_SLOTS_class_1466503a0
struct class_146656b30_vtbl { FD_SLOTS_class_146656b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146656b30_vtbl) == 1320, "");
#define FD_SLOTS_class_1466a1450 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1466a1450_vtbl { FD_SLOTS_class_1466a1450 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1450_vtbl) == 64, "");
#define FD_FIELDS_class_146656b30 FD_FIELDS_class_1466503a0
struct class_146656b30 { union { struct class_146656b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146656b30 
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint32_t a3); int32_t vf14(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int8_t vf20(); int8_t vf21(); struct class_146656b30 * ctor(uint8_t a2); struct class_146656b30 * deleting_dtor(uint32_t a2); struct class_146656b30 * vf4(); struct s_14004d0d0_32 * vf133(struct s_14002ff10_1 *a2); uint64_t vf12(); uint64_t vf30(); uint64_t vf87(); void * sub_1457d99f0(); void * vf137(void *a2, void *a3, uint128_t a4); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146656b30) == 2974, "");
#define FD_FIELDS_class_1466a1450 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint32_t f0xc_32; \
        }; \
    };
struct class_1466a1450 { union { struct class_1466a1450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1450 
#ifdef __cplusplus
struct class_1466a1450 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1450) == 24, "");
struct s_14112f8b0_34 {
    uint8_t _pad_0x0[1449];
    uint8_t f0x5a9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f8b0_34) == 1450, "");
struct s_14112f8b0_36 {
    uint8_t _pad_0x0[25400];
    uint64_t f0x6338_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f8b0_36) == 25408, "");
struct s_14112fd80_0 {
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
    uint16_t f0x170_16;
    uint8_t _pad_0x172[14];
    uint64_t f0x180_64;
    uint16_t f0x188_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112fd80_0) == 394, "");
#define s_14112f8b0_33 class_1462e6510
#define s_14112fc80_0 class_14633aab0
#define s_14112fcd0_0 class_14633aab0
#define s_14112fd20_0 class_14633aab0
#define s_14112fd40_0 class_14633aab0

struct class_14633aab0;
struct class_146656b30;
struct class_1466a1450;
#define s_14112fcd0_0 class_14633aab0
struct class_14633aab0;
#define s_14112fd20_0 class_14633aab0
struct class_14633aab0;
struct s_14112fd80_0;
struct s_140007210_32;
struct s_14094b290_0;

extern const uint8_t g_1466a1450[];

int32_t sub_14112fc80(struct class_14633aab0 *a1, void *a2, uint32_t a3);
void sub_14112fcd0(struct s_14112fcd0_0 *a1, uint32_t a2, uint32_t a3);
int8_t sub_14112fcf0(struct s_14112fd80_0 *a1, uint8_t a2);
uint64_t sub_14112fd10(struct s_14112fd80_0 *a1);
int32_t sub_14112fd20(struct s_14112fd20_0 *a1, uint32_t a2, void *a3);
int32_t sub_14112fd40(struct class_14633aab0 *a1, uint32_t a2);
uint64_t sub_14112fd80(struct s_14112fd80_0 *a1);
void sub_14112fde0(struct s_1431ff460_0 *a1, struct class_1466a1450 *a2);
void sub_14112fe40(struct s_14112fe40_0 *a1);

#ifdef __cplusplus
}
#endif
