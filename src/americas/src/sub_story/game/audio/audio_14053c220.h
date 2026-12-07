#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_14053c2a0_1 s_1400016d0_33
#define s_14053c2a0_32 s_140050480_35
#define s_14053c320_32 s_140001550_32
#define s_14053c320_33 s_140003a10_33

#define FD_SLOTS_class_146500630 FD_SLOTS_class_1465004b0
struct class_146500630_vtbl { FD_SLOTS_class_146500630 } __attribute__((packed));
_Static_assert(sizeof(struct class_146500630_vtbl) == 56, "");
#define FD_FIELDS_class_146500630 FD_FIELDS_class_1465004b0 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_146500630 { union { struct class_146500630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146500630 
#ifdef __cplusplus
int32_t vf2(); struct class_146500630 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146500630) == 48, "");
#define s_14053c2a0_0 class_146500630

struct class_146500630;
struct s_1400016d0_33;

extern const uint8_t g_146500630[];
extern const uint8_t g_14655d240[];
extern v128_t g_148f05d60;
extern uint64_t g_14ab773c4;

struct class_146500630 *sub_14053c220(struct s_14053c2a0_1 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_14053c2a0(struct class_146500630 *a1, struct s_14053c2a0_1 *a2);
void *sub_14053c320(void *a1);

#ifdef __cplusplus
}
#endif
