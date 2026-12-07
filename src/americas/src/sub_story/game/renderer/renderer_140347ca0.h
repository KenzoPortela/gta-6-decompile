#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140347fd0_1 s_1400716e0_0
#define s_140347ca0_33 s_140316980_32
#define s_140347d70_0 s_140072420_39
#define s_140347dd0_33 s_140316980_32
#define s_140347fd0_32 s_140001550_32
#define s_140347fd0_33 s_140054df0_33

#define FD_SLOTS_class_14664b9d0 \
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
    fn_t vf10;
struct class_14664b9d0_vtbl { FD_SLOTS_class_14664b9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14664b9d0_vtbl) == 88, "");
#define FD_FIELDS_class_14664b9d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14664b9d0 { union { struct class_14664b9d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14664b9d0 
#ifdef __cplusplus
int32_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14664b9d0) == 24, "");
struct s_140347ca0_32 {
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140347ca0_32) == 576, "");
struct s_140347dd0_32 {
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140347dd0_32) == 576, "");

struct class_14664b9d0;
struct s_140072420_39;
struct s_1400716e0_0;

extern uint32_t g_149a6279c;
extern uint8_t g_149a627a1;
extern uint32_t g_149a627b0;
extern uint8_t g_149a627b5[];
extern uint32_t g_149a627c4;
extern uint8_t g_149a627c9[];
extern uint32_t g_149a627d8;
extern uint8_t g_149a627dd[];
extern uint32_t g_149a62808;
extern uint32_t g_14a95835c;

int32_t sub_140347d70(struct s_140347d70_0 *a1, uint32_t a2, uint32_t a3);
int8_t sub_140347dd0(void);
int32_t sub_140347f20(uint32_t a1);
int32_t sub_140347f40(uint32_t a1);
void *sub_140347fd0(void *a1, struct s_140347fd0_1 *a2);
void sub_140348120(void);
void sub_140348140(void);
void sub_140348160(void);
void sub_140348180(void);
void sub_1403481a0(void);
void sub_1403481c0(void);
void sub_1403481e0(void);
void sub_140348230(void);
void sub_140348280(void);
void sub_1403482d0(void);
void sub_140348320(void);
void sub_140348370(void);

#ifdef __cplusplus
}
#endif
