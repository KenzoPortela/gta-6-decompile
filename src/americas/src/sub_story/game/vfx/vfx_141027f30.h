#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141028b50_0 s_1400016d0_33
#define s_141028b50_1 s_1400016d0_33
#define s_141028cc0_0 s_1400016d0_33
#define s_141028e90_1 s_1400016d0_33
#define s_141028f90_1 s_1400016d0_33
#define s_141029040_1 s_1400016d0_33
#define s_141029040_0 s_1400ff690_0
#define s_141027f30_32 s_14000b5b0_33
#define s_141027f30_33 s_140001440_34
#define s_141027f30_35 s_140040480_32
#define s_141027f30_36 s_1400ca9a0_35
#define s_141027f30_38 s_140073030_34
#define s_141027f30_39 s_1400019e0_34
#define s_141027f30_40 s_140001440_34
#define s_141027f30_41 s_140040480_32
#define s_141027f30_42 s_140001440_34
#define s_141027f30_43 s_1400ca9a0_35
#define s_141027f30_44 s_140002320_36
#define s_141028b50_33 s_140086830_45
#define s_141028c50_32 s_1407b6c90_32
#define s_141028cc0_32 s_1402da0c0_54
#define s_141028cc0_33 s_14025e1e0_0
#define s_141029040_32 s_1400019e0_34
#define s_141029040_33 s_140001440_34
#define s_14096b6e0_0 s_1400ff690_0
#define s_141a289f0_2 s_1400beae0_2
#define s_143703760_3 s_1404e9720_34

#define FD_SLOTS_class_1464de410 FD_SLOTS_class_1464dd8b0
struct class_1464de410_vtbl { FD_SLOTS_class_1464de410 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464de410_vtbl) == 1456, "");
#define FD_FIELDS_class_1464de410 FD_FIELDS_class_1464dd8b0
struct class_1464de410 { union { struct class_1464de410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464de410 
#ifdef __cplusplus
int8_t vf77(void *a2); struct class_1464de410 * ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5, uint64_t a6); uint64_t vf71(struct s_1401af510_1 *a2, void *a3); void vf63(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464de410) == 172232, "");
struct s_141028b50_32 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[136];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141028b50_32) == 252, "");
#define s_141027f30_34 class_1464de9c0
#define s_141027f30_37 class_146628a10

struct class_1464de410;
struct s_1400ff690_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400ff690_0;
struct s_1400016d0_33;
struct s_1400beae0_2;
struct s_1404e9720_34;

extern const uint8_t g_1464de410[];

void sub_141027f30(struct s_141028b50_0 *a1, void *a2);
int32_t sub_141028b50(struct s_141028b50_0 *a1, struct s_141028b50_1 *a2);
int8_t sub_141028c30(uint64_t a1, uint32_t a2);
void sub_141028c50(void *a1, uint32_t a2, void *a3);
int32_t sub_141028cc0(struct s_141028cc0_0 *a1, uint32_t a2, struct s_14096b6e0_0 *a3);
void sub_141028e70(void *a1, uint32_t a2);
void sub_141028e90(struct s_14096b6e0_0 *a1, struct s_141028e90_1 *a2, uint32_t a3, void *a4);
int8_t sub_141028f20(void *a1, uint32_t a2);
void sub_141028f90(struct s_141029040_0 *a1, struct s_141028f90_1 *a2, uint32_t a3, void *a4);
int32_t sub_141029040(struct s_141029040_0 *a1, struct s_141029040_1 *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
