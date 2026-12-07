#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1410c8f30_32 s_1401338a0_32
#define s_1410c9040_32 s_140002320_36
#define s_1410c90c0_32 s_140001440_34
#define s_1410c9250_32 s_140057c80_38
#define s_1410c9250_33 s_1400fb700_33
#define s_1410c9250_34 s_140001440_34

#define FD_SLOTS_class_14636fee0 FD_SLOTS_class_1466c7160 \
    fn_t vf1;
struct class_14636fee0_vtbl { FD_SLOTS_class_14636fee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636fee0_vtbl) == 16, "");
#define FD_FIELDS_class_14636fee0 FD_FIELDS_class_1466c7160
struct class_14636fee0 { union { struct class_14636fee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636fee0 
#ifdef __cplusplus
struct class_14636fee0 * ctor(); struct class_14636fee0 * deleting_dtor(uint32_t a2, uint64_t a3, uint32_t a4); void dtor(uint64_t a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636fee0) == 1640, "");
struct s_1410c9460_3 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t f0xe_8;
            uint8_t f0xf_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c9460_3) == 16, "");
#define s_1410c8fb0_0 class_14636fee0
#define s_1410c90c0_0 class_14636fee0
#define s_1410c9250_0 class_14636fee0

#define s_1410c8fb0_0 class_14636fee0
struct class_14636fee0;
#define s_1410c90c0_0 class_14636fee0
struct class_14636fee0;
#define s_1410c9250_0 class_14636fee0
struct class_14636fee0;
struct s_1410c9460_3;

extern const uint8_t g_1463716e0[];
extern uint64_t g_14aa552d8;

int8_t sub_1410c8f20(void);
void sub_1410c8f30(void);
void sub_1410c8fb0(struct s_1410c8fb0_0 *a1);
int32_t sub_1410c9040(void *a1, uint16_t a2);
int32_t sub_1410c90c0(struct s_1410c90c0_0 *a1, uint64_t a2);
int32_t sub_1410c9230(void *a1, uint32_t a2);
void sub_1410c9250(struct s_1410c9250_0 *a1, uint32_t a2);
void sub_1410c9460(uint32_t a1, uint32_t a2, uint32_t a3, struct s_1410c9460_3 *a4);

#ifdef __cplusplus
}
#endif
