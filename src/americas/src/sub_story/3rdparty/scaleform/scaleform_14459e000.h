#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_14459e000_0 s_1419065c0_1
#define s_14459e000_33 s_1419065c0_32
#define s_14459e000_32 s_141d920f0_34
#define s_14459e2b0_1 s_140435860_1
#define s_14459e300_32 s_140001550_32
#define s_14459e300_33 s_140001550_33
#define s_14459e300_34 s_140007210_32
#define s_14459e380_32 s_1427252a0_108

#define FD_SLOTS_class_1466386e0 FD_SLOTS_class_146639ac0 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_1466386e0_vtbl { FD_SLOTS_class_1466386e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466386e0_vtbl) == 104, "");
#define FD_FIELDS_class_1466386e0 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1466386e0 { union { struct class_1466386e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466386e0 
#ifdef __cplusplus
struct class_1466386e0 * deleting_dtor(uint32_t a2); uint64_t vf12(struct s_144583380_1 *a2); uint64_t vf5(uint64_t a2); uint64_t vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466386e0) == 24, "");
struct s_14459e300_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14459e300_0) == 16, "");
struct s_14459e380_3 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14459e380_3) == 56, "");
#define s_14459e2a0_0 class_146638538

struct class_146635e50;
struct class_1466386e0;
struct s_1419065c0_1;
#define s_14459e2a0_0 class_146638538
struct class_146638538;
struct s_140435860_1;
struct s_14459e300_0;
struct s_14459e380_3;

extern const uint8_t g_1466386e0[];
extern uint64_t g_146d32ae0;
extern uint32_t g_149e3062c;

void sub_14459e000(struct s_14459e000_0 *a1, void *a2, void *a3);
void *sub_14459e2a0(struct s_14459e2a0_0 *a1, int8_t a2);
void sub_14459e300(struct s_14459e300_0 *a1, struct class_1466386e0 *a2);
int8_t sub_14459e380(uint64_t a1, uint64_t a2, void *a3, struct s_14459e380_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
