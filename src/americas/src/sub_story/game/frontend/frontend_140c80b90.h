#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#define s_140c80b90_0 s_14050c330_0
#define s_140c80c60_0 s_14050c330_0
#define s_140c80cb0_0 s_140669d40_32
#define s_140c80be0_32 s_14003a110_32
#define s_140c80d10_32 s_140591140_32
#define s_140c80d60_1 s_140108a20_32
#define s_14230a660_0 s_140669d40_32

#define FD_SLOTS_class_1461aa870 FD_SLOTS_class_1461a9ca0 \
    fn_t vf19__purecall; \
    fn_t vf20; \
    fn_t vf21;
struct class_1461aa870_vtbl { FD_SLOTS_class_1461aa870 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461aa870_vtbl) == 176, "");
#define FD_FIELDS_class_1461aa870 FD_FIELDS_class_1461a9ca0
struct class_1461aa870 { union { struct class_1461aa870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461aa870 
#ifdef __cplusplus
int32_t vf9(struct s_140108a20_32 *a2); struct class_1461aa870 * ctor(); uint64_t sub_14230afa0(); uint64_t sub_14230afb0(); void sub_14230afe0(uint8_t a2); void vf14(); void vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461aa870) == 136, "");
struct s_140c80be0_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[212];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c80be0_0) == 341, "");
struct s_140c80c60_32 {
    uint8_t _pad_0x0[449];
    uint8_t f0x1c1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c80c60_32) == 450, "");

struct class_1461aa870;
struct s_14050c330_0;
struct s_140c80be0_0;
struct s_14050c330_0;
struct s_140669d40_32;
struct s_140108a20_32;
struct s_140669d40_32;

extern const uint8_t g_1461af240[];
extern uint32_t g_14685aaa0;
extern uint32_t g_146975418;

int8_t sub_140c80b90(struct s_140c80b90_0 *a1);
void sub_140c80bd0(void *a1);
int8_t sub_140c80be0(struct s_140c80be0_0 *a1);
void sub_140c80c20(void *a1);
void *sub_140c80c30(struct s_14230a660_0 *a1, uint32_t a2);
int8_t sub_140c80c60(struct s_140c80c60_0 *a1);
void sub_140c80cb0(struct s_140c80cb0_0 *a1, uint64_t a2);
void *sub_140c80cd0(void *a1);
void sub_140c80d10(void *a1, uint16_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
