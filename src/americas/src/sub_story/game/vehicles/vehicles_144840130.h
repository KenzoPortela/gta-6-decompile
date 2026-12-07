#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1411d9ae0.h"
#define s_144840430_32 s_140014c60_34
#define s_1448406d0_32 s_140014c60_34
#define s_144841090_0 s_141e20720_33
#define s_1448415e0_32 s_1400095e0_32
#define s_1448415e0_33 s_140007210_32
#define s_144841f60_32 s_140014c60_34
#define s_144841f60_33 s_140014c60_34

#define FD_FIELDS_class_146682170 \
    uint8_t _pad_0x8[1032]; \
    uint32_t f0x410_32; \
    uint32_t f0x414_32; \
    uint64_t f0x418_64;  \
    uint32_t f0x420_32; \
    uint32_t f0x424_32; \
    uint64_t f0x428_64;
struct class_146682170 {
    union {
        struct __attribute__((packed)) { union { struct class_146682170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146682170 };
        struct __attribute__((packed)) { uint8_t _at_class_146681e90_base[1]; struct class_146681e90 class_146681e90_base; };
    };
#ifdef __cplusplus
void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146682170) == 1073, "");
struct s_1448415e0_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448415e0_35) == 24, "");
#define s_1448415e0_34 class_146681f30
#define s_144841f60_0 class_146681f30

struct class_146681ae0;
struct class_146681e90;
struct class_146681f30;
struct class_146681fd0;
struct class_146682170;
struct s_141e20720_33;
#define s_144841f60_0 class_146681f30
struct class_146681f30;

extern const uint8_t g_146681e90[];
extern const uint8_t g_146681f30[];
extern const uint8_t g_146681fd0[];
extern const uint8_t g_146682170[];
extern uint64_t g_149ed7d20;
extern uint64_t g_149ed8030;
extern uint8_t g_149ed8070;
extern uint32_t g_149ed8124;
extern uint64_t g_149ed8128;
extern uint64_t g_149ed8458;
extern uint64_t g_149ed8478;

int32_t sub_144840430(uint32_t a1, uint32_t a2, uint32_t a3, void *a4);
void sub_1448406d0(void *a1, uint32_t a2, uint64_t a3, int32_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_144841090(struct s_144841090_0 *a1);
void sub_1448415e0(void *a1, uint32_t a2);
void sub_144841f60(struct s_144841f60_0 *a1);
int8_t sub_144842330(uint8_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
