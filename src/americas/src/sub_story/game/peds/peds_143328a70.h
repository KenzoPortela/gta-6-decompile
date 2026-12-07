#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143325b20_2 s_1418d6930_34

#define FD_SLOTS_class_1463ebd80 \
    fn_t vf0; \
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
    fn_t vf11;
struct class_1463ebd80_vtbl { FD_SLOTS_class_1463ebd80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ebd80_vtbl) == 96, "");
#define FD_SLOTS_class_1463edb80 \
    fn_t vf0; \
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
    fn_t vf11;
struct class_1463edb80_vtbl { FD_SLOTS_class_1463edb80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463edb80_vtbl) == 96, "");
#define FD_SLOTS_class_1463ee480 \
    fn_t vf0; \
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
    fn_t vf11;
struct class_1463ee480_vtbl { FD_SLOTS_class_1463ee480 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ee480_vtbl) == 96, "");
#define FD_FIELDS_class_1463ebd80 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32;
struct class_1463ebd80 { union { struct class_1463ebd80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ebd80 
#ifdef __cplusplus
struct class_1463ebd80 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ebd80) == 20, "");
#define FD_FIELDS_class_1463edb80 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64;
struct class_1463edb80 { union { struct class_1463edb80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463edb80 
#ifdef __cplusplus
struct class_1463edb80 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463edb80) == 24, "");
#define FD_FIELDS_class_1463ee480 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32;
struct class_1463ee480 { union { struct class_1463ee480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ee480 
#ifdef __cplusplus
struct class_1463ee480 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ee480) == 20, "");
#define s_143328b20_32 class_146628a10
#define s_143328c10_32 class_146628a10
#define s_143328d00_32 class_146628a10

struct class_1463ebd80;
struct class_1463edb80;
struct class_1463ee480;
struct s_143325b20_0;
struct s_1418d6930_34;

extern const uint8_t g_1463ebd80[];
extern const uint8_t g_1463edb80[];
extern const uint8_t g_1463ee480[];
extern uint32_t g_14856934c;
extern uint32_t g_148569704;
extern uint32_t g_14856a84c;

int32_t sub_143328a70(struct s_143325b20_0 *a1, uint16_t a2, struct s_143325b20_2 *a3);
void sub_143328ac0(uint64_t a1);
void sub_143328ae0(uint32_t a1);
void sub_143328b00(uint32_t a1);
void sub_143328b20(void *a1);
int32_t class_1463ebd80__vf0(void);
void sub_143328c10(void *a1);
int32_t class_1463ee480__vf0(void);
void sub_143328d00(void *a1);
int32_t class_1463edb80__vf0(void);
int8_t sub_143328df0(struct s_143325b20_0 *a1, struct s_143325b20_2 *a2);

#ifdef __cplusplus
}
#endif
