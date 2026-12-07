#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/network/network_1416e72f0.h"
#define s_141601c40_32 s_14050c330_0
#define s_141601be0_32 s_140669d40_32
#define s_141601c40_0 s_140669d40_32
#define s_141601c10_0 s_14148ff70_34
#define s_141601bd0_0 s_140060340_1
#define s_141601c10_1 s_140057970_32
#define s_141601c40_33 s_140669e30_32
#define s_14530dc70_0 s_140669d40_32

#define FD_SLOTS_class_1461b4570 FD_SLOTS_class_1461a9ca0 \
    fn_t vf19__purecall; \
    fn_t vf20__purecall; \
    fn_t vf21__purecall; \
    fn_t vf22;
struct class_1461b4570_vtbl { FD_SLOTS_class_1461b4570 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b4570_vtbl) == 184, "");
#define FD_SLOTS_class_1461b6f80 FD_SLOTS_class_1461b6ee0
struct class_1461b6f80_vtbl { FD_SLOTS_class_1461b6f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b6f80_vtbl) == 160, "");
#define FD_FIELDS_class_1461b4570 FD_FIELDS_class_1461a9ca0 \
    uint8_t _pad_0x88[160]; \
    uint32_t f0x128_32; \
    uint8_t _pad_0x12c[4]; \
    uint8_t f0x130_8; \
    uint8_t f0x131_8; \
    uint8_t f0x132_8; \
    uint8_t f0x133_8; \
    uint8_t f0x134_8;
struct class_1461b4570 { union { struct class_1461b4570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b4570 
#ifdef __cplusplus
__regs_t vf7(); struct class_1461b4570 * ctor(); uint64_t dtor(); uint64_t sub_142347e80(uint64_t a2); uint64_t sub_142348020(uint32_t a2); uint64_t sub_142348020(uint32_t a2, uint64_t x1); uint64_t vf14(); uint64_t vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b4570) == 309, "");
#define FD_FIELDS_class_1461b6f80 FD_FIELDS_class_1461b6ee0
struct class_1461b6f80 { union { struct class_1461b6f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b6f80 
#ifdef __cplusplus
struct class_1461b6f80 * ctor(); struct class_1461b6f80 * deleting_dtor(uint32_t a2); void vf19(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b6f80) == 136, "");
#define s_141601b00_0 class_1461b4570
#define s_141601be0_0 class_1461b4570
#define s_141601a10_0 class_1461b6df0

struct class_1461b6df0;
struct class_1461b6f80;
struct s_140060340_1;
#define s_141601be0_0 class_1461b4570
struct class_1461b4570;
struct s_14148ff70_34;
struct s_140057970_32;
struct s_140669d40_32;
struct s_140669d40_32;

void sub_141601a10(struct class_1461b6df0 *a1, uint32_t a2);
void sub_141601b00(struct class_1461b6df0 *a1, void *a2);
void *sub_141601b80(void);
uint64_t sub_141601b90(struct s_14530dc70_0 *a1);
uint64_t sub_141601bb0(void *a1, int32_t a2);
void sub_141601bd0(struct s_141601bd0_0 *a1);
void sub_141601be0(struct s_141601be0_0 *a1);
struct s_141601c10_0 *sub_141601c10(struct s_141601c10_0 *a1, struct s_141601c10_1 *a2);
void sub_141601c40(struct s_141601c40_0 *a1);
void sub_141601c90(struct s_14530dc70_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
