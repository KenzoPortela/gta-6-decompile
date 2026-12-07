#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#define s_144c42d50_0 s_140007210_32
#define s_144c42d70_32 s_140001140_32
#define s_144c43330_32 s_144c42d70_32
#define s_144c42e40_1 s_140031a00_38
#define s_144c42e80_32 s_144c3df10_1
#define s_144c42e80_33 s_14023f840_35
#define s_144c42e80_34 s_140001440_32
#define s_144c42e80_36 s_140003340_34
#define s_144c432e0_32 s_140108a20_32
#define s_1418c70e0_1 s_1400525e0_33

#define FD_SLOTS_class_146708690 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_146708690_vtbl { FD_SLOTS_class_146708690 } __attribute__((packed));
_Static_assert(sizeof(struct class_146708690_vtbl) == 168, "");
#define FD_FIELDS_class_146708690 FD_FIELDS_class_14671af50
struct class_146708690 { union { struct class_146708690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146708690 
#ifdef __cplusplus
int32_t vf10(struct s_1400525e0_33 *a2); int32_t vf11(); struct class_146708690 * deleting_dtor(uint32_t a2); void dtor(); void vf12(); void vf19(struct class_146707380 *a2, uint32_t a3); void vf6(); void vf7(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146708690) == 48, "");
struct s_144c42e80_35 {
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[48];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c42e80_35) == 452, "");
#define s_144c42e80_1 class_146707380
#define s_144c42d70_0 class_146708690
#define s_144c43330_0 class_146708690

struct class_146708690;
struct s_1400525e0_33;
struct s_140007210_32;
struct s_140031a00_38;
#define s_144c42e80_1 class_146707380
struct class_146707380;

extern const uint8_t g_146708690[];

struct class_146708690 *sub_144c42cc0(uint64_t a1);
struct class_146708690 *sub_144c42d10(uint64_t a1, void *a2);
int32_t sub_144c42d50(struct s_144c42d50_0 *a1);
void sub_144c42d70(struct class_146708690 *a1);
void sub_144c42e40(uint64_t a1, struct s_144c42e40_1 *a2);
void sub_144c43330(struct class_146708690 *a1);

#ifdef __cplusplus
}
#endif
