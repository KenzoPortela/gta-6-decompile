#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_143663ae0_32 s_1416723e0_1
#define s_1436637d0_0 s_14000b810_32
#define s_1436637d0_1 s_140007b80_0
#define s_143663810_0 s_14000b810_32
#define s_143663810_1 s_140007b80_0
#define s_143663900_1 s_140001550_33
#define s_143663ae0_0 s_143663960_0
#define s_143663ae0_1 s_1400ca9a0_35
#define s_143663ae0_33 s_1400682f0_33
#define s_143662220_1 s_140f08130_1
#define s_140f08130_1 s_1400763f0_34

#define FD_SLOTS_class_146486d50 FD_SLOTS_class_146484c40
struct class_146486d50_vtbl { FD_SLOTS_class_146486d50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146486d50_vtbl) == 152, "");
#define FD_SLOTS_class_146487f70 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_146487f70_vtbl { FD_SLOTS_class_146487f70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146487f70_vtbl) == 96, "");
#define FD_FIELDS_class_146486d50 FD_FIELDS_class_146484c40
struct class_146486d50 { union { struct class_146486d50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146486d50 
#ifdef __cplusplus
struct class_146486d50 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146486d50) == 336, "");
#define FD_FIELDS_class_146487f70 FD_FIELDS_class_1464844a0
struct class_146487f70 { union { struct class_146487f70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146487f70 
#ifdef __cplusplus
struct class_146487f70 * ctor(); struct class_146487f70 * deleting_dtor(uint32_t a2); uint64_t vf9(struct s_1400763f0_34 *a2); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146487f70) == 336, "");
struct s_143663960_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[14];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143663960_0) == 60, "");
struct s_143663960_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143663960_32) == 16, "");

struct class_146486d50;
struct class_146487f70;
struct class_14659e650;
struct s_1400763f0_34;
struct s_14000b810_32;
struct s_140007b80_0;
struct s_14000b810_32;
struct s_140007b80_0;
struct s_140001550_33;
struct s_143663960_0;
struct s_143663960_0;
struct s_1400ca9a0_35;

extern const uint8_t g_146486d50[];
extern const uint8_t g_146487f70[];

struct class_146487f70 *sub_1436636c0(void);
void sub_1436636f0(uint64_t a1, struct class_146487f70 *a2);
uint64_t sub_143663700(void);
struct class_14659e650 *class_146486d50__vf8(void);
uint64_t sub_1436637d0(struct s_1436637d0_0 *a1, struct s_1436637d0_1 *a2);
struct s_143663810_1 *sub_143663810(struct s_143663810_0 *a1, struct s_143663810_1 *a2);
int8_t class_146487f70__vf5(uint64_t a1, uint32_t a2);
void *class_146487f70__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146487f70__vf8(void);
uint64_t sub_143663900(struct class_146487f70 *a1, struct s_143663900_1 *a2);
uint64_t sub_143663960(struct s_143663960_0 *a1, void *a2);
void sub_143663ae0(struct s_143663ae0_0 *a1, struct s_143663ae0_1 *a2);

#ifdef __cplusplus
}
#endif
