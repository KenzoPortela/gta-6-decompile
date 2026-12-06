#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145638ea0_35 s_1455ea1b0_32
#define s_145638ea0_40 s_1455ea1b0_32
#define s_145639310_35 s_1455ea1b0_32
#define s_145639310_40 s_1455ea1b0_32
#define s_145639310_43 s_1455ea1b0_32
#define s_145639a20_32 s_1455ea1b0_32
#define s_145638d10_0 s_1455f5d90_0
#define s_145638c30_0 s_140594db0_1
#define s_145638c30_1 s_140095400_0
#define s_145638ce0_32 s_140057810_32
#define s_145638d10_32 s_140045f20_0
#define s_145638ea0_32 s_140001550_33
#define s_145638ea0_33 s_140001550_33
#define s_145638ea0_34 s_140001550_33
#define s_145638ea0_36 s_140003fc0_36
#define s_145638ea0_37 s_140001550_33
#define s_145638ea0_38 s_140001550_33
#define s_145638ea0_39 s_140001550_33
#define s_145638ea0_41 s_140003fc0_36
#define s_145638ea0_42 s_140007b80_0
#define s_145638ea0_43 s_140001550_33
#define s_145638ea0_44 s_140001550_33
#define s_145639310_32 s_140001550_33
#define s_145639310_33 s_140001550_33
#define s_145639310_34 s_140001550_33
#define s_145639310_36 s_140003fc0_36
#define s_145639310_37 s_140001550_33
#define s_145639310_38 s_140001550_33
#define s_145639310_39 s_140007b80_0
#define s_145639310_41 s_140003fc0_36
#define s_145639310_42 s_140001550_33
#define s_145639310_44 s_140003fc0_36
#define s_145639310_45 s_140001550_33
#define s_145639310_46 s_140001550_33
#define s_145639a20_33 s_140003fc0_36
#define s_145639a20_34 s_140001550_33
#define s_145639a20_35 s_140001550_33
#define s_145639e90_32 s_140001550_33

struct s_145638ce0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145638ce0_0) == 16, "");
struct s_145639be0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145639be0_0) == 32, "");
struct s_145639be0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145639be0_1) == 32, "");
struct s_145639d00_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[1];
    uint8_t f0x71_8;
    uint8_t _pad_0x72[2];
    uint64_t f0x74_64;
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[3];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145639d00_0) == 136, "");

struct s_140594db0_1;
struct s_140095400_0;
struct s_145638ce0_0;
struct s_1455f5d90_0;
struct s_145639be0_0;
struct s_145639be0_1;
struct std__basic_filebuf_char_struct_std_char_traits_char;

extern const uint8_t g_145fc6a10[];
extern const uint8_t g_145fc6a28[];
extern uint64_t g_146f17308;
extern uint64_t g_146f17310;
extern uint64_t g_146f17318;
extern uint64_t g_146f17320;
extern uint64_t g_146f17328;
extern const uint8_t vtable_std__basic_ofstream_char_struct_std_char_traits_char[];

struct s_145638c30_0 *sub_145638c30(struct s_145638c30_0 *a1, struct s_145638c30_1 *a2);
void sub_145638ce0(struct s_145638ce0_0 *a1);
struct s_145638d10_0 *sub_145638d10(struct s_145638d10_0 *a1, void *a2);
uint64_t xbox__services__system__LocalStorage__DefaultWrite(void *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
uint64_t xbox__services__system__LocalStorage__DefaultRead(void *a1, void *a2, uint64_t a3, void *a4);
uint64_t xbox__services__system__LocalStorage__DefaultClear(void *a1, void *a2, uint64_t a3, void *a4);
struct s_145639be0_0 *sub_145639be0(struct s_145639be0_0 *a1, struct s_145639be0_1 *a2, void *a3);
struct std__basic_filebuf_char_struct_std_char_traits_char *sub_145639d00(struct std__basic_filebuf_char_struct_std_char_traits_char *a1, uint64_t a2, uint32_t a3, uint32_t a4);
void *sub_145639e50(void *a1, uint8_t a2);
uint64_t sub_145639e90(void *a1);
uint64_t std__basic_ofstream_char_struct_std_char_traits_char__vf0_off168(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
