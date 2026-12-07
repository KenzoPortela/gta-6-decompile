#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dd6d30.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1404e3010.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/system/system_14061b9a0.h"
#include "americas/src/sub_story/game/physics/physics_140772390.h"
#include "americas/src/sub_story/game/network/network_1414e70e0.h"
#include "americas/src/sub_story/game/stats/stats_1414eb1c0.h"
#include "americas/src/sub_story/game/network/network_141653800.h"
#include "americas/src/sub_story/game/network/network_1416e8860.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141921790.h"
#include "americas/src/sub_story/game/physics/physics_141c67cf0.h"
#include "americas/src/sub_story/game/network/network_141ca3c30.h"
#include "americas/src/sub_story/game/network/network_141cbe220.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d850.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d890.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d240.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/stats/stats_143d9ad70.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_1441f2700.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/audio/audio_144e628a0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_1453be990.h"
#include "americas/src/sub_story/game/network/network_1453be9a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456b1fd0.h"
#include "americas/src/sub_story/game/peds/peds_1456b2010.h"
#include "americas/src/sub_story/game/peds/peds_1456b2050.h"
#include "americas/src/sub_story/game/stats/stats_145763e30.h"
#include "americas/src/sub_story/game/network/network_14583c6b0.h"
#include "americas/src/sub_story/game/network/network_14583c6f0.h"
#include "americas/src/sub_story/game/network/network_145862880.h"
#include "americas/src/sub_story/game/network/network_145915000.h"
#include "americas/src/sub_story/game/stats/stats_145db1ce0.h"
#include "americas/src/sub_story/game/stats/stats_145db1d30.h"
#include "americas/src/sub_story/game/network/network_145efdad0.h"
#include "americas/src/sub_story/game/network/network_145efdb00.h"
#include "americas/src/sub_story/game/network/network_140301390.h"

struct class_14654cb00 *class_14654cb00::ctor()
{
    uint64_t rdx;

    ((struct class_14654d6e0 *)((struct class_14654d6e0 *)this))->ctor(rdx);
    this->vt = ((struct class_14654cb00_vtbl *)((void *)&g_14654cb00));
    this->f0x2138_64 = (uint64_t)"pH";
    this->f0x2958_64 = 0;
    this->f0x2950_8 = 2;
    sub_141cbe220(((struct class_14654d4a0 *)(this)));
    return this;
}

struct class_14654cb00 *class_14654cb00::deleting_dtor(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_14654cb00_vtbl *)((void *)&g_14654d6e0));
    this->f0x2138_64 = (uint64_t)"pH";
    sub_1456b2010(((struct class_14654d6e0 *)(this)));
    v1 = atomic_add32((uint64_t)&g_149891cb8, 0xffffffff);
    sub_1456b2050(((struct s_141485620_0 *)(((char *)((void *)this)) + 0x27d0)));
    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

uint64_t class_14654cb00__vf7(void)
{
    return 0x9a8b868f;
}

uint64_t class_14654cb00__vf9(void)
{
    return (uint64_t)&g_1498c12f0;
}

uint64_t class_14654cb00::vf17()
{
    uint64_t v1;

    v1 = this->f0x2958_64;
    if (v1 == 0) {
        return sub_1416e8860();
    }
    return v1;
}

int32_t sub_143dd6e20(struct class_14654cb00 *a1, uint32_t a2, uint64_t a3, struct class_146203680 *a4)
{
    struct s_143dd6e20_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v6;
    struct s_142176331_0 *v5;
    void *v7, *v8;

    v1 = (struct s_143dd6e20_32 *)sub_1414e70e0();
    a1->f0x2920_64 = (uint64_t)v1;
    if (v1 == NULL) {
        v2 = 0;
        v3 = a3;
    } else {
        v2 = VCALL(v1, 14)(v1);
        v3 = __clobbered_r8;
    }
    v4 = *(uint32_u *)&g_1498ad9a0;
    if (v4 != 0 && (uint32_t)v2 >= v4) {
        if (*(int32_u *)&g_1498ad9a8 >= 0) {
            v5 = (struct s_142176331_0 *)sub_1441f5820(((struct s_14165392a_32 *)(a1->f0x2920_64)));
            if (*(uint32_u *)&g_1498ad9a8 != 0) {
                a1->f0x2958_64 = (uint64_t)v5;
                v3 = __clobbered_r8;
            } else {
                if (v5 == NULL) {
                    v6 = 0xffffffff;
                } else if ((uint32_t)sub_1421793f4(v5, ((void *)("-----BEGIN CERTIFICATE-----\nMIIEKjCCAxKgAwIBAgIEOGPe+DANBgkqhkiG9w0BAQUFADCBtDEUMBIGA1UEChML\nRW50cnVzdC5uZXQxQDA+BgNVBAsUN3d3dy5lbnRydXN0Lm5ldC9DUFNfMjA0OCBp\nbmNvcnAuIGJ5IHJlZi4gKGxpbWl0cyBsaWFiLikxJTAjBgNVBAsTHChjKSAxOTk5\nIEVudHJ1c3QubmV0IExpbWl0ZWQxMzAxBgNVBAMTKkVudHJ1c3QubmV0IENlcnRp\nZmljYXRpb24gQXV0aG9yaXR5ICgyMDQ4KTAeFw05OTEyMjQxNzUwNTFaFw0yOTA3\nMjQxNDE1MTJaMIG0MRQwEgYDVQQKEwtFbnRydXN0Lm5ldDFAMD4GA1UECxQ3d3d3\nLmVudHJ1c3QubmV0L0NQU18yMDQ4IGluY29ycC4gYnkgcmVmLiAobGltaXRzIGxp\nYWIuKTElMCMGA1UECxMcKGMpIDE5OTkgRW50cnVzdC5uZXQgTGltaXRlZDEzMDEG\nA1UEAxMqRW50cnVzdC5uZXQgQ2VydGlmaWNhdGlvbiBBdXRob3JpdHkgKDIwNDgp\nMIIBIjANBgkqhkiG9w0BAQEFAAOCAQ8AMIIBCgKCAQEArU1LqRKGsuqjIAcVFmQq\nK0vRvwtKTY7tgHalZ7d4QMBzQshowNtTK91euHaYNZOLGp18EzoOH1u3Hs/lJBQe\nsYGpjX24zGtLA/ECDNyrpUAkAH90lKGdCCmziAv1h3edVc3kw37XamSrhRSGlVuX\nMlBvPci6Zgzj/L24ScF2iUkZ/cCovYmjZy/Gn7xxGWC4LeksyZB2ZnuU4q941mVT\nXTzWnLLPKQP5L6RQstRIzgUyVYr9smRMDuSYB3Xbf9+5CFVghTAp+XtIpGmG4zU/\nHoZdenoVve8AjhUiVBcAkCaTvA5JaJG/+EfTnZVCwQ5N328mz8MYIWJmQ3DW1cAH\n4QIDAQABo0IwQDAOBgNVHQ8BAf8EBAMCAQYwDwYDVR0TAQH/BAUwAwEB/zAdBgNV\nHQ4EFgQUVeSB0RGAvtiJuQijMfmhJAkWuXAwDQYJKoZIhvcNAQEFBQADggEBADub\nj1abMOdTmXx6eadNl9cZlZD7Bh/KM3xGY4+WZiT6QBshJ8rmcnPyT/4xmf3IDExo\nU8aAghOY+rat2l098c5u9hURlIIM7j+VrxGrD9cv3h8Dj1csHsm7mhpElesYT6Yf\nzX1XEC+bBAlahLVu2B064dae0Wx5XnkcFMXj0EyTO2U87d89vqbllRrDtRnDvV5b\nu/8j72gZyxKTJ1wDLW8w0B62GqzeWvfRqqgnpv55gcR5mTNXuhKwqeBCbJPKVt7+\nbYQLCIt+jerXmCHG8+c8eS9enNFMFY3h7CI3zJpDC5fcgJCNs2ebb0gIFVbPv/Er\nfF6adulZkMV8gzURZVE=\n-----END CERTIFICATE-----\n-----BEGIN CERTIFICATE-----\nMIIEPjCCAyagAwIBAgIESlOMKDANBgkqhkiG9w0BAQsFADCBvjELMAkGA1UEBhMC\nVVMxFjAUBgNVBAoTDUVudHJ1c3QsIEluYy4xKDAmBgNVBAsTH1NlZSB3d3cuZW50\ncnVzdC5uZXQvbGVnYWwtdGVybXMxOTA3BgNVBAsTMChjKSAyMDA5IEVudHJ1c3Qs\nIEluYy4gLSBmb3IgYXV0aG9yaXplZCB1c2Ugb25seTEyMDAGA1UEAxMpRW50cnVz\ndCBSb290IENlcnRpZmljYXRpb24gQXV0aG9yaXR5IC0gRzIwHhcNMDkwNzA3MTcy\nNTU0WhcNMzAxMjA3MTc1NTU0WjCBvjELMAkGA1UEBhMCVVMxFjAUBgNVBAoTDUVu\ndHJ1c3QsIEluYy4xKDAmBgNVBAsTH1NlZSB3d3cuZW50cnVzdC5uZXQvbGVnYWwt\ndGVybXMxOTA3BgNVBAsTMChjKSAyMDA5IEVudHJ1c3QsIEluYy4gLSBmb3IgYXV0\naG9yaXplZCB1c2Ugb25seTEyMDAGA1UEAxMpRW50cnVzdCBSb290IENlcnRpZmlj\nYXRpb24gQXV0aG9yaXR5IC0gRzIwggEiMA0GCSqGSIb3DQEBAQUAA4IBDwAwggEK\nAoIBAQC6hLZy254Ma+KZ6TABp3bqMriVQRrJ2mFOWHLP/vaCeb9zYQYKpSfYs1/T\nRU4cctZOMvJyig/3gxnQaoCAAEUesMfnmr8SVycco2gvCoe9amsOXmXzHHfV1IWN\ncCG0szLni6LVhjkCsbjSR87kyUnEO6fe+1R9V77w6G7CebI6C1XiUJgWMhNcL3hW\nwcKUs/Ja5CeanyTXxuzQmyWC48zCxEXFjJd6BmsqEZ+pCm5IO2/b1BEZQvePB7/1\nU1+cPvQXLOZprE4yTGJ36rfo5bs0vBmLrpxR57d+tVOxMyLlbc9wPBr64ptntoP0\njaWvYkxN4FisZDQSA/i2jZRjJKRxAgMBAAGjQjBAMA4GA1UdDwEB/wQEAwIBBjAP\nBgNVHRMBAf8EBTADAQH/MB0GA1UdDgQWBBRqciZ60B7vfec7aVHUbI2fkBJmqzAN\nBgkqhkiG9w0BAQsFAAOCAQEAeZ8dlsa2eT8ijYfThwMEYGprmi5ZiXMRrEPR9RP/\njTkrwPK9T3CMqS/qF8QLVJ7UG5aYMzyorWKiAHarWWluBh1+xLlEjZivEtRh2woZ\nRkfz6/djwUAFQKXSt/S1mja/qYh2iARVBCuch38aNzx+LaUa2NSJXsq9rD1s2G2v\n1fN2D807iDginWyTmsQ9v4IbZT+mD12q/OWyFcq1rca8PdCE6OoGcrBNOTJ4vz4R\nnAuknZoh8/CbCzB428Hch0P+vGOaysXCHMnHjf87ElgI5rY97HosTvuDls4MPGmH\nVHOkc8KT/1EQrBVUAdj8BbGJoX90g5pJ19xOe4pIb4tF9g==\n-----END CERTIFICATE-----\n-----BEGIN CERTIFICATE-----\nMIIEkTCCA3mgAwIBAgIERWtQVDANBgkqhkiG9w0BAQUFADCBsDELMAkGA1UEBhMC\nVVMxFjAUBgNVBAoTDUVudHJ1c3QsIEluYy4xOTA3BgNVBAsTMHd3dy5lbnRydXN0\nLm5ldC9DUFMgaXMgaW5jb3Jwb3JhdGVkIGJ5IHJlZmVyZW5jZTEfMB0GA1UECxMW\nKGMpIDIwMDYgRW50cnVzdCwgSW5jLjEtMCsGA1UEAxMkRW50cnVzdCBSb290IENl\ncnRpZmljYXRpb24gQXV0aG9yaXR5MB4XDTA2MTEyNzIwMjM0MloXDTI2MTEyNzIw\nNTM0MlowgbAxCzAJBgNVBAYTAlVTMRYwFAYDVQQKEw1FbnRydXN0LCBJbmMuMTkw\nNwYDVQQLEzB3d3cuZW50cnVzdC5uZXQvQ1BTIGlzIGluY29ycG9yYXRlZCBieSBy\nZWZlcmVuY2UxHzAdBgNVBAsTFihjKSAyMDA2IEVudHJ1c3QsIEluYy4xLTArBgNV\nBAMTJEVudHJ1c3QgUm9vdCBDZXJ0aWZpY2F0aW9uIEF1dGhvcml0eTCCASIwDQYJ\nKoZIhvcNAQEBBQADggEPADCCAQoCggEBALaVtkNC+sZtKm9I35RMOVcF7sN5EUFo\nNu3s/poBj6E4KPz3EEZmLk0eGrEaTsbRwJWIsMn/MYszA9u3g3s+IIRe7bJWKKf4\n4LlAcTfFy0cOlypowCKVYhXbR9n10Cv/gkvJrT7eTNuQgFA/CYqEAOwwCj0Yzfv9\nKlmaI5UXLEWeH25DeW0MXJj+SKfFI0dcXv1u5x609mhF0YaDW6KKjbHjKYD+JXGI\nrb68j6xSlkuqUY3kEzEZ6E5Nn9uss2rVvDlUccp6en+Q3X0dgNmBu1kmwhH+5pPi\n94DkZfs0Nw4pgHBNrziGLp5/V6+eF67rHMsoIV+2HNjnogQi+dPa2MsCAwEAAaOB\nsDCBrTAOBgNVHQ8BAf8EBAMCAQYwDwYDVR0TAQH/BAUwAwEB/zArBgNVHRAEJDAi\ngA8yMDA2MTEyNzIwMjM0MlqBDzIwMjYxMTI3MjA1MzQyWjAfBgNVHSMEGDAWgBRo\nkORnpKZTgMeGZqTx90tD+4S9bTAdBgNVHQ4EFgQUaJDkZ6SmU4DHhmak8fdLQ/uE\nvW0wHQYJKoZIhvZ9B0EABBAwDhsIVjcuMTo0LjADAgSQMA0GCSqGSIb3DQEBBQUA\nA4IBAQCT1DCw1wMgKtD5Y+iRDAUgqV8ZyntyTtSx29CW+1RaGSwMCPeyvIWonX9t\nO1KzKtvn1ISMY/YPyyYBkVBs9F8U4pN0wBOeMDpQ47RgxRzwIkSNcUesyBrJ6Zua\nAGAT/3B+XxFNSRuzFVJ7yVTav52Vr2ua2J7p8eRDjeIRRDq/r72DQnNSi6q7pynP\n9WQcCk3RvKqsnyrQ/39/2n3qse0wJcGE2jTSW3iDVuycNsMm4hH2Z0kdkquM++v/\neu6FSqdQgPCnXEqULl8FmTxSQeDNtGPPAUO6nIPcj2A781q0tHuu2guQOHXvgR1m\n0vdXcDazv/wor3ElhVsT/h5/WrQ8\n-----END CERTIFICATE-----\n-----BEGIN CERTIFICATE-----\nMIIERzCCAy+gAwIBAgINAMK7Y+oAAAAAUNC1oTANBgkqhkiG9w0BAQUFADCBvjEL\nMAkGA1UEBhMCVVMxFjAUBgNVBAoTDUVudHJ1c3QsIEluYy4xKDAmBgNVBAsTH1Nl\nZSB3d3cuZW50cnVzdC5uZXQvbGVnYWwtdGVybXMxOTA3BgNVBAsTMChjKSAyMDEy\nIEVudHJ1c3QsIEluYy4gLSBmb3IgYXV0aG9yaXplZCB1c2Ugb25seTEyMDAGA1UE\nAxMpRW50cnVzdCBSb290IENlcnRpZmljYXRpb24gQXV0aG9yaXR5IC0gRzMwHhcN\nMTIxMjE4MTc1NzQ0WhcNMzAxMjE4MTgyNzQ0WjCBvjELMAkGA1UEBhMCVVMxFjAU\nBgNVBAoTDUVudHJ1c3QsIEluYy4xKDAmBgNVBAsTH1NlZSB3d3cuZW50cnVzdC5u\nZXQvbGVnYWwtdGVybXMxOTA3BgNVBAsTMChjKSAyMDEyIEVudHJ1c3QsIEluYy4g\nLSBmb3IgYXV0aG9yaXplZCB1c2Ugb25seTEyMDAGA1UEAxMpRW50cnVzdCBSb290\nIENlcnRpZmljYXRpb24gQXV0aG9yaXR5IC0gRzMwggEiMA0GCSqGSIb3DQEBAQUA\nA4IBDwAwggEKAoIBAQDAt8tUqsbxBmiUfX+A4mmfEJk2xA+as/x+hekOVJv1iOZ5\nWtbMRyatdtiiVbMQBFfoSBJjevWqxOBfRdlkPmyTCWiaLD8FdZ/d69HUpsDCuzNH\ndU9OhEvOgRyX/cbOQ+4HwLyzPAc61z1Ai/B5r42F2Gf8qvFF9e/zI8sGhMCrn/sa\nAPaqVRaNsblQDFY3q3ZUvtkaCP4lbUnbe0LbwSaAGM/FoqXTz+aMIb00iMmp0SHf\nea/ETjDl76CqZ2a9df/IrfE5gKK0msWLacyl+HUtZ27lyuWCPSwDp7ipSvpMPlDj\nZvIQG2XfQUSa8rg9P/nbIWWLWWvlHoKD6tb+P4p1AgMBAAGjQjBAMA4GA1UdDwEB\n/wQEAwIBBjAPBgNVHRMBAf8EBTADAQH/MB0GA1UdDgQWBBS1dQHuQcfKej/y/FpW\nx3YGCwZsZjANBgkqhkiG9w0BAQUFAAOCAQEAv1e4TOpmwwMtcapOYidndLkyF1i0\n7O+8FSFEh9jKK8CufS7bTKFo2+W4Ku6M9xha20WIX/d74caxdBeR44vkBQZADkhC\ndvhTQvJhezF9UlXoZbRq/pRvkyOLRBuvCkX7i2cJ4/k/zD30BGPj/x7KRanOdsuB\nwG11ghvPuJ6v+3sbBaMvoF+rsdwzWioaNAOYR8AmBDp/jhaxzl+3UbIAf1IqEkrf\n4H/pnNmT9l6t6fp9C4BuD9TaSpRbhksijIO8UnuPc0ZGqJ1k82PMkb2klp+pFNEI\nKksYsjw3TtRoNWfLHaPIbw3hSudbFCQEdkXYXTfrC/etEm/SQPVfhtnfiQ==\n-----END CERTIFICATE-----\n-----BEGIN CERTIFICATE-----\nMIICPDCCAaUCEHC65B0Q2Sk0tjjKewPMur8wDQYJKoZIhvcNAQECBQAwXzELMAkG\nA1UEBhMCVVMxFzAVBgNVBAoTDlZlcmlTaWduLCBJbmMuMTcwNQYDVQQLEy5DbGFz\ncyAzIFB1YmxpYyBQcmltYXJ5IENlcnRpZmljYXRpb24gQXV0aG9yaXR5MB4XDTk2\nMDEyOTAwMDAwMFoXDTI4MDgwMTIzNTk1OVowXzELMAkGA1UEBhMCVVMxFzAVBgNV\nBAoTDlZlcmlTaWduLCBJbmMuMTcwNQYDVQQLEy5DbGFzcyAzIFB1YmxpYyBQcmlt\nYXJ5IENlcnRpZmljYXRpb24gQXV0aG9yaXR5MIGfMA0GCSqGSIb3DQEBAQUAA4GN\nADCBiQKBgQDJXFme8huKARS0EN8EQNvjV69qRUCPhAwL0TPZ2RHP7gJYHyX3KqhE\nBarsAx94f56TuZoAqiN91qyFomNFx3InzPRMxnVx0jnvT0Lwdd8KkMaOIG+YD/is\nI19wKTakyYbnsZogy1Olhec9vn2a/iRFM9x2Fe0PonFkTGUugWhFpwIDAQABMA0G\nCSqGSIb3DQEBAgUAA4GBALtMEivPLCYATxQT3ab7/AoRhIzzKBxnki98tsX63/Do\nlbwdj2wsqFHMc9ikwFPwTtYmwHYBV4GSXiHx0bH/59AhWM1pF+NEHJwZRDmJXNyc\nAA9WjQKZ7aKQRUzkuxCkPfAyAw7xzvjoyVGM5mKf5p/AfbdynMk2OmufTqj/ZA1k\n-----END CERTIFICATE-----\n-----BEGIN CERTIFICATE-----\nMIIE0zCCA7ugAwIBAgIQGNrRniZ96LtKIVjNzGs7SjANBgkqhkiG9w0BAQUFADCB\nyjELMAkGA1UEBhMCVVMxFzAVBgNVBAoTDlZlcmlTaWduLCBJbmMuMR8wHQYDVQQL\nExZWZXJpU2lnbiBUcnVzdCBOZXR3b3JrMTowOAYDVQQLEzEoYykgMjAwNiBWZXJp\nU2lnbiwgSW5jLiAtIEZvciBhdXRob3JpemVkIHVzZSBvbmx5MUUwQwYDVQQDEzxW\nZXJpU2lnbiBDbGFzcyAzIFB1YmxpYyBQcmltYXJ5IENlcnRpZmljYXRpb24gQXV0\naG9yaXR5IC0gRzUwHhcNMDYxMTA4MDAwMDAwWhcNMzYwNzE2MjM1OTU5WjCByjEL\nMAkGA1UEBhMCVVMxFzAVBgNVBAoTDlZlcmlTaWduLCBJbmMuMR8wHQYDVQQLExZW\nZXJpU2lnbiBUcnVzdCBOZXR3b3JrMTowOAYDVQQLEzEoYykgMjAwNiBWZXJpU2ln\nbiwgSW5jLiAtIEZvciBhdXRob3JpemVkIHVzZSBvbmx5MUUwQwYDVQQDEzxWZXJp\nU2lnbiBDbGFzcyAzIFB1YmxpYyBQcmltYXJ5IENlcnRpZmljYXRpb24gQXV0aG9y\naXR5IC0gRzUwggEiMA0GCSqGSIb3DQEBAQUAA4IBDwAwggEKAoIBAQCvJAgIKXo1\nnmAMqudLO07cfLw8RRy7K+D+KQL5VwijZIUVJ/XxrcgxiV0i6CqqpkKzj/i5Vbex\nt0uz/o9+B1fs70PbZmIVYc9gDaTY3vjgw2IIPVQT60nKWVSFJuUrjxuf6/WhkcIz\nSdhDY2pSS9KP6HBRTdGJaXvHcPaz3BJ023tdS1bTlr8Vd6Gw9KIl8q8ckmcY5fQG\nBO+QueQA5N06tRn/Arr0PO7gi+s3i+z016zy9vA9r911kTMZHRxAy3QkGSGT2RT+\nrCpSx4/VBEnkjWNHiDxpg8v+R70rfk/Fla4OndTRQ8Bnc+MUCH7lP59zuDMKz10/\nNIeWiu5T6CUVAgMBAAGjgbIwga8wDwYDVR0TAQH/BAUwAwEB/zAOBgNVHQ8BAf8E\nBAMCAQYwbQYIKwYBBQUHAQwEYTBfoV2gWzBZMFcwVRYJaW1hZ2UvZ2lmMCEwHzAH\nBgUrDgMCGgQUj+XTGoasjY5rw8+AatRIGCx7GS4wJRYjaHR0cDovL2xvZ28udmVy\naXNpZ24uY29tL3ZzbG9nby5naWYwHQYDVR0OBBYEFH/TZafC3ey78DAJ80M5+gKv\nMzEzMA0GCSqGSIb3DQEBBQUAA4IBAQCTJEowX2LP2BqYLz3q3JktvXf2pXkiOOzE\np6B4Eq1iDkVwZMXnl2YtmAl+X6/WzChl8gGqCBpH3vn5fJJaCGkgDdk+bW48DW7Y\n5gaRQBi5+MHt39tBquCWIMnNZBU4gcmU7qKEKQsTb47bDN0lAtukixlE0kF6BWlK\nWE9gyn6CagsCqiUXObXbf+eEZSqVir2G3l6BFoMtEMze/aiCKm0oHw0LxOXnGiYZ\n4fQRbxC1lfznQgUy286dUV4otp6F01vvpX1FQHKOtw5rDgb7MzVIcbidJ4vEZV8N\nhnacRHr2lVz2XTIIM6RUthg/aFzyQkqFOFSDX9HoLPKsEdao7WNq\n-----END CERTIFICATE-----\n-----BEGIN CERTIFICATE-----\nMIIC+TCCAoCgAwIBAgINAKaLeSkAAAAAUNCR+TAKBggqhkjOPQQDAzCBvzELMAkG\nA1UEBhMCVVMxFjAUBgNVBAoTDUVudHJ1c3QsIEluYy4xKDAmBgNVBAsTH1NlZSB3\nd3cuZW50cnVzdC5uZXQvbGVnYWwtdGVybXMxOTA3BgNVBAsTMChjKSAyMDEyIEVu\ndHJ1c3QsIEluYy4gLSBmb3IgYXV0aG9yaXplZCB1c2Ugb25seTEzMDEGA1UEAxMq\nRW50cnVzdCBSb290IENlcnRpZmljYXRpb24gQXV0aG9yaXR5IC0gRUMxMB4XDTEy\nMTIxODE1MjUzNloXDTM3MTIxODE1NTUzNlowgb8xCzAJBgNVBAYTAlVTMRYwFAYD\nVQQKEw1FbnRydXN0LCBJbmMuMSgwJgYDVQQLEx9TZWUgd3d3LmVudHJ1c3QubmV0\nL2xlZ2FsLXRlcm1zMTkwNwYDVQQLEzAoYykgMjAxMiBFbnRydXN0LCBJbmMuIC0g\nZm9yIGF1dGhvcml6ZWQgdXNlIG9ubHkxMzAxBgNVBAMTKkVudHJ1c3QgUm9vdCBD\nZXJ0aWZpY2F0aW9uIEF1dGhvcml0eSAtIEVDMTB2MBAGByqGSM49AgEGBSuBBAAi\nA2IABIQTydC6bUF74mzQ61VfZgIaJPRbiWlH47jCffHyAsWfoPZb1YsGGYZPUxBt\nByQnoaD41UcZYUx9ypMn6nQM72+WCf5j7HBdNq1nd67JnXxVRDqiY1Ef9eNi1KlH\nBz7MIKNCMEAwDgYDVR0PAQH/BAQDAgEGMA8GA1UdEwEB/wQFMAMBAf8wHQYDVR0O\nBBYEFLdj5xrdjekIplWDpOBqUEFlEUJJMAoGCCqGSM49BAMDA2cAMGQCMGF52OVC\nR98crlOZF7ZvHH3hvxGU0QOIdeSNiaSKd0bebWHvAvX7td/M/k7//qnmpwIwW5nX\nhTcGtXsI/esni0qU+eH6p44mCOh8kmhtc9hvJqwhAriZtyZBWyVgrtBIGu4G\n-----END CERTIFICATE-----\n-----BEGIN CERTIFICATE-----\nMIIDrzCCApegAwIBAgIQCDvgVpBCRrGhdWrJWZHHSjANBgkqhkiG9w0BAQUFADBh\nMQswCQYDVQQGEwJVUzEVMBMGA1UEChMMRGlnaUNlcnQgSW5jMRkwFwYDVQQLExB3\nd3cuZGlnaWNlcnQuY29tMSAwHgYDVQQDExdEaWdpQ2VydCBHbG9iYWwgUm9vdCBD\nQTAeFw0wNjExMTAwMDAwMDBaFw0zMTExMTAwMDAwMDBaMGExCzAJBgNVBAYTAlVT\nMRUwEwYDVQQKEwxEaWdpQ2VydCBJbmMxGTAXBgNVBAsTEHd3dy5kaWdpY2VydC5j\nb20xIDAeBgNVBAMTF0RpZ2lDZXJ0IEdsb2JhbCBSb290IENBMIIBIjANBgkqhkiG\n9w0BAQEFAAOCAQ8AMIIBCgKCAQEA4jvhEXLeqKTTo1eqUKKPC3eQyaKl7hLOllsB\nCSDMAZOnTjC3U/dDxGkAV53ijSLdhwZAAIEJzs4bg7/fzTtxRuLWZscFs3YnFo97\nnh6Vfe63SKMI2tavegw5BmV/Sl0fvBf4q77uKNd0f3p4mVmFaG5cIzJLv07A6Fpt\n43C/dxC//AH2hdmoRBBYMql1GNXRor5H4idq9Joz+EkIYIvUX7Q6hL+hqkpMfT7P\nT19sdl6gSzeRntwi5m3OFBqOasv+zbMUZBfHWymeMr/y7vrTC0LUq7dBMtoM1O/4\ngdW7jVg/tRvoSSiicNoxBN33shbyTApOB6jtSj1etX+jkMOvJwIDAQABo2MwYTAO\nBgNVHQ8BAf8EBAMCAYYwDwYDVR0TAQH/BAUwAwEB/zAdBgNVHQ4EFgQUA95QNVbR\nTLtm8KPiGxvDl7I90VUwHwYDVR0jBBgwFoAUA95QNVbRTLtm8KPiGxvDl7I90VUw\nDQYJKoZIhvcNAQEFBQADggEBAMucN6pIExIK+t1EnE9SsPTfrgT1eXkIoyQY/Esr\nhMAtudXH/vTBH1jLuG2cenTnmCmrEbXjcKChzUyImZOMkXDiqw8cvpOp/2PV5Adg\n06O/nVsJ8dWO41P0jmP6P6fbtGbfYmbW0W5BjfIttep3Sp+dWOIrWcBAI+0tKIJF\nPnlUkiaY4IBIqDfv8NZ5YBberOgOzW6sRBc4L0na4UU+Krk2U886UAb3LujEV0ls\nYSEY1QSteDwsOoBrp+uvFRTp2InBuThs4pFsiv9kuXclVzDAGySj4dzp30d8tbQk\nCAUw7C29C79Fv1C5qfPrmAESrciIxpg0X40KPMbp1ZWVbd4=\n-----END CERTIFICATE-----\n-----BEGIN CERTIFICATE-----\nMIIDjjCCAnagAwIBAgIQAzrx5qcRqaC7KGSxHQn65TANBgkqhkiG9w0BAQsFADBh\nMQswCQYDVQQGEwJVUzEVMBMGA1UEChMMRGlnaUNlcnQgSW5jMRkwFwYDVQQLExB3\nd3cuZGlnaWNlcnQuY29tMSAwHgYDVQQDExdEaWdpQ2VydCBHbG9iYWwgUm9vdCBH\nMjAeFw0xMzA4MDExMjAwMDBaFw0zODAxMTUxMjAwMDBaMGExCzAJBgNVBAYTAlVT\nMRUwEwYDVQQKEwxEaWdpQ2VydCBJbmMxGTAXBgNVBAsTEHd3dy5kaWdpY2VydC5j\nb20xIDAeBgNVBAMTF0RpZ2lDZXJ0IEdsb2JhbCBSb290IEcyMIIBIjANBgkqhkiG\n9w0BAQEFAAOCAQ8AMIIBCgKCAQEAuzfNNNx7a8myaJCtSnX/RrohCgiN9RlUyfuI\n2/Ou8jqJkTx65qsGGmvPrC3oXgkkRLpimn7Wo6h+4FR1IAWsULecYxpsMNzaHxmx\n1x7e/dfgy5SDN67sH0NO3Xss0r0upS/kqbitOtSZpLYl6ZtrAGCSYP9PIUkY92eQ\nq2EGnI/yuum06ZIya7XzV+hdG82MHauVBJVJ8zUtluNJbd134/tJS7SsVQepj5Wz\ntCO7TG1F8PapspUwtP1MVYwnSlcUfIKdzXOS0xZKBgyMUNGPHgm+F6HmIcr9g+UQ\nvIOlCsRnKPZzFBQ9RnbDhxSJITRNrw9FDKZJobq7nMWxM4MphQIDAQABo0IwQDAP\nBgNVHRMBAf8EBTADAQH/MA4GA1UdDwEB/wQEAwIBhjAdBgNVHQ4EFgQUTiJUIBiV\n5uNu5g/6+rkS7QYXjzkwDQYJKoZIhvcNAQELBQADggEBAGBnKJRvDkhj6zHd6mcY\n1Yl9PMWLSn/pvtsrF9+wX3N3KjITOYFnQoQj8kVnNeyIv/iPsGEMNKSuIEyExtv4\nNeF22d+mQrvHRAiGfzZ0JFrabA0UWTW98kndth/Jsw1HKj2ZL7tcu7XUIOGZX1NG\nFdtom/DzMNU+MeKNhJ7jitralj41E6Vf8PlwUHBHQRFXGU7Aj64GxJUTFy8bJZ91\n8rGOmaFvE7FBcf6IKshPECBV1/MUReXgRPTqh5Uykw7+U0b6LJ3/iyK5S9kJRaTe\npLiaWN0bfVKfjllDiIGknibVb63dDcY3fe0Dkhvld1927jyNxF1WW6LZZm6zNTfl\nMrY=\n-----END CERTIFICATE-----\n-----BEGIN CERTIFICATE-----\nMIICPzCCAcWgAwIBAgIQBVVWvPJepDU1w6QP1atFcjAKBggqhkjOPQQDAzBhMQsw\nCQYDVQQGEwJVUzEVMBMGA1UEChMMRGlnaUNlcnQgSW5jMRkwFwYDVQQLExB3d3cu\nZGlnaWNlcnQuY29tMSAwHgYDVQQDExdEaWdpQ2VydCBHbG9iYWwgUm9vdCBHMzAe\nFw0xMzA4MDExMjAwMDBaFw0zODAxMTUxMjAwMDBaMGExCzAJBgNVBAYTAlVTMRUw\nEwYDVQQKEwxEaWdpQ2VydCBJbmMxGTAXBgNVBAsTEHd3dy5kaWdpY2VydC5jb20x\nIDAeBgNVBAMTF0RpZ2lDZXJ0IEdsb2JhbCBSb290IEczMHYwEAYHKoZIzj0CAQYF\nK4EEACIDYgAE3afZu4q4C/sLfyHS8L6+c/MzXRq8NOrexpu80JX28MzQC7phW1FG\nfp4tn+6OYwwX7Adw9c+ELkCDnOg/QW07rdOkFFk2eJ0DQ+4QE2xy3q6Ip6FrtUPO\nZ9wj/wMco+I+o0IwQDAPBgNVHRMBAf8EBTADAQH/MA4GA1UdDwEB/wQEAwIBhjAd\nBgNVHQ4EFgQUs9tIpPmhxdiuNkHMEWNpYim8S8YwCgYIKoZIzj0EAwMDaAAwZQIx\nAK288mw/EkrRLTnDCgmXc/SINoyIJ7vmiI1Qhadj+Z4y3maTD/HMsQmP3Wyr+mt/\noAIwOWZbwmSNuJ5Q3KjVSaLtx9zRSX8XAbjIho9OjIgrqJqpisXRAL34VOKa5Vt8\nsycX\n-----END CERTIFICATE-----\n-----BEGIN CERTIFICATE-----\nMIIFkDCCA3igAwIBAgIQBZsbV56OITLiOQe9p3d1XDANBgkqhkiG9w0BAQwFADBi\nMQswCQYDVQQGEwJVUzEVMBMGA1UEChMMRGlnaUNlcnQgSW5jMRkwFwYDVQQLExB3\nd3cuZGlnaWNlcnQuY29tMSEwHwYDVQQDExhEaWdpQ2VydCBUcnVzdGVkIFJvb3Qg\nRzQwHhcNMTMwODAxMTIwMDAwWhcNMzgwMTE1MTIwMDAwWjBiMQswCQYDVQQGEwJV\nUzEVMBMGA1UEChMMRGlnaUNlcnQgSW5jMRkwFwYDVQQLExB3d3cuZGlnaWNlcnQu\nY29tMSEwHwYDVQQDExhEaWdpQ2VydCBUcnVzdGVkIFJvb3QgRzQwggIiMA0GCSqG\nSIb3DQEBAQUAA4ICDwAwggIKAoICAQC/5pBzaN675F1KPDAiMGkz7MKnJS7JIT3y\nithZwuEppz1Yq3aaza57G4QNxDAf8xukOBbrVsaXbR2rsnnyyhHS5F/WBTxSD1If\nxp4VpX6+n6lXFllVcq9ok3DCsrp1mWpzMpTREEQQLt+C8weE5nQ7bXHiLQwb7iDV\nySAdYyktzuxeTsiT+CFhmzTrBcZe7FsavOvJz82sNEBfsXpm7nfISKhmV1efVFiO\nDCu3T6cw2Vbuyntd463JT17lNecxy9qTXtyOj4DatpGYQJB5w3jHtrHEtWoYOAMQ\njdjUN6QuBX2I9YI+EJFwq1WCQTLX2wRzKm6RAXwhTNS8rhsDdV14Ztk6MUSaM0C/\nCNdaSaTC5qmgZ92kJ7yhTzm1EVgX9yRcRo9k98FpiHaYdj1ZXUJ2h4mXaXpI8OCi\nEhtmmnTK3kse5w5jrubU75KSOp493ADkRSWJtppEGSt+wJS00mFt6zPZxd9LBADM\nfRyVw4/3IbKyEbe7f/LVjHAsQWCqsWMYRJUadmJ+9oCw++hkpjPRiQfhvbfmQ6QY\nuKZ3AeEPlAwhHbJUKSWJbOUOUlFHdL4mrLZBdd56rF+NP8m800ERElvlEFDrMcXK\nchYiCd98THU/Y+whX8QgUWtvsauGi0/C1kVfnSD8oR7FwI+isX4KJpn15GkvmB0t\n9dmpsh3lGwIDAQABo0IwQDAPBgNVHRMBAf8EBTADAQH/MA4GA1UdDwEB/wQEAwIB\nhjAdBgNVHQ4EFgQU7NfjgtJxXWRM3y5nP+e6mK4cD08wDQYJKoZIhvcNAQEMBQAD\nggIBALth2X2pbL4XxJEbw6GiAI3jZGgPVs93rnD5/ZpKmbnJeFwMDF/k5hQpVgs2\nSV1EY+CtnJYYZhsjDT156W1r1lT40jzBQ0CuHVD1UvyQO7uYmWlrx8GnqGikJ9yd\n+SeuMIW59mdNOj6PWTkiU0TryF0Dyu1Qen1iIQqAyHNm0aAFYF/opbSnr6j3bTWc\nfFqK1qI4mfN4i/RN0iAL3gTujJtHgXINwBQy7zBZLq7gcfJW5GqXb5JQbZaNaHqa\nsjYUegbyJLkJEVDXCLG4iXqEI2FCKeWjzaIgQdfRnGTZ6iahixTXTBmyUEFxPT9N\ncCOGDErcgdLMMpSEDQgJlxxPwO5rIHQw0uA5NBCFIRUBCOhVMt5xSdkoF1BN5r5N\n0XWs0Mr7QbhDparTwwVETyw2m+L64kW4I1NsBm9nVX9GtUw/bihaeSbSpKhil9Ie\n4u1Ki7wb/UdKDd9nZn6yW0HQO+T0O/QEY+nvwlQAUaCKKsnOeMzV6ocEGLPOr0mI\nr/OSmbaz5mEP0oUA51Aa5BuVnRmhuZyxm7EAHu/QD09CbMkKvO5D+jpxpchNJqU1\n/YldvIViHTLSoCtU7ZpXwdv6EM8Zt4tKG48BtieVU+i2iW1bvGjUI+iLUaJW+fCm\ngKDWHrO8Dw9TdSmq6hN35N6MgSGtBxBHEa2HPQfRdbzP82Z+\n-----END CERTIFICATE-----\n-----BEGIN CERTIFICATE-----\nMIIFZjCCA06gAwIBAgIQCPm0eKj6ftpqMzeJ3nzPijANBgkqhkiG9w0BAQwFADBN\nMQswCQYDVQQGEwJVUzEXMBUGA1UEChMORGlnaUNlcnQsIEluYy4xJTAjBgNVBAMT\nHERpZ2lDZXJ0IFRMUyBSU0E0MDk2IFJvb3QgRzUwHhcNMjEwMTE1MDAwMDAwWhcN\nNDYwMTE0MjM1OTU5WjBNMQswCQYDVQQGEwJVUzEXMBUGA1UEChMORGlnaUNlcnQs\nIEluYy4xJTAjBgNVBAMTHERpZ2lDZXJ0IFRMUyBSU0E0MDk2IFJvb3QgRzUwggIi\nMA0GCSqGSIb3DQEBAQUAA4ICDwAwggIKAoICAQCz0PTJeRGd/fxmgefM1eS87IE+\najWOLrfn3q/5B03PMJ3qCQuZvWxX2hhKuHisOjmopkisLnLlvevxGs3npAOpPxG0\n2C+JFvuUAT27L/gTBaF4HI4o4EXgg/RZG5Wzrn4DReW+wkL+7vI8toUTmDKdFqgp\nwgscONyfMXdcvyej/Cestyu9dJsXLfKB2l2w4SMXPohKEiPQ6s+d3gMXsUJKoBZM\npG2T6T867jp8nVid9E6P/DsjyG244gXazOvswzH016cpVIDPRFtMbzCe88zdH5RD\nnU1/cHAN1DrRN/BsnZvAFJNY781BOHW8EwOVfH/jXOnVDdXifBBiqmvwPXbzP6Po\nsMH976pXTayGpxi0KcEsDr9kvimM2AItzVwv8n/vFfQMFawKsPHTDU9qTXeXAaDx\nZre3zu/O7Oyldcqs4+Fj97ihBMi8ez9dLRYiVu1ISf6nL3kwJZu6ay0/nTvEF+cd\nLvvyz6b84xQslpghjLSR6Rlgg/IwKwZzUNWYOwbpx4oMYIwo+FKbbuH2TbsGJJvX\nKyY//SovcfXWJL5/MZ4PbeiPT02jP/816t9JXkGPhvnxd3lLG7SjXi/7RgLQZhNe\nXoVPzthwiHvOAbWWl9fNff2C+MIkwcoBOU+NosEUQB+cZtUMCUbW8tDRSHZWOkPL\ntgoRObqME2wGtZ7P6wIDAQABo0IwQDAdBgNVHQ4EFgQUUTMc7TZArxfTJc1paPKv\nTiM+s0EwDgYDVR0PAQH/BAQDAgGGMA8GA1UdEwEB/wQFMAMBAf8wDQYJKoZIhvcN\nAQEMBQADggIBAGCmr1tfV9qJ20tQqcQjNSH/0GEwhJG3PxDPJY7Jv0Y02cEhJhxw\nGXIeo8mH/qlDZJY6yFMECrZBu8RHANmfGBg7sg7zNOok992vIGCukihfNudd5N7H\nPNtQOa27PShNlnx2xlv0wdsUpasZYgcYQF+Xkdycx6u1UQ3maVNVzDl92sURVXLF\nO4uJ+DQtpBflF+aZfTCIITfNMBc9uPK8qHWgQ9w+iUuQrm0D4ByjoJYJu32jtyoQ\nREtGBzRj7TG5BO6jm5qu5jF49OokYTurWGT/u4cnYiWB39yhL/btp/96j1EuMPik\nAdKFOV8BmZZvWltwGUb+hmA+rYAQCd05JS9Yf7vSdPD3Rh9GOUrYU9DzLjtxpdRv\n/PNn5AeP3SYZ4Y1b+qOTEZvpyDrDVWiakuFSdjjo4bq9+0/V77PnSIMx8IIh47a+\np6tv75/fTM8BuGJqIz3nCU2AG3swpMPdB380vqQmsvZB6Akd4yCYqjdP//fx4ilw\nMUc/dNAUFvohigLVigmUdy7yWSiLfFCSCmZ4OIN1xLVaqBHG5cGdZlXPU8Sv13WF\nqUITVuwhd4GTWgzqltlJyqEI8pc7bZsEGCREjnwB8twl2F6GmrE52/WRMmrRpnCK\novfepEWFJqgejF0pW8hL2JpqA15w8oVPbEtoL8pU9ozaMv7Da4M/OMZ+\n-----END CERTIFICATE-----\n-----BEGIN CERTIFICATE-----\nMIICGTCCAZ+gAwIBAgIQCeCTZaz32ci5PhwLBCou8zAKBggqhkjOPQQDAzBOMQsw\nCQYDVQQGEwJVUzEXMBUGA1UEChMORGlnaUNlcnQsIEluYy4xJjAkBgNVBAMTHURp\nZ2lDZXJ0IFRMUyBFQ0MgUDM4NCBSb290IEc1MB4XDTIxMDExNTAwMDAwMFoXDTQ2\nMDExNDIzNTk1OVowTjELMAkGA1UEBhMCVVMxFzAVBgNVBAoTDkRpZ2lDZXJ0LCBJ\nbmMuMSYwJAYDVQQDEx1EaWdpQ2VydCBUTFMgRUNDIFAzODQgUm9vdCBHNTB2MBAG\nByqGSM49AgEGBSuBBAAiA2IABMFEoc8Rl1Ca3iOCNQfN0MsYndLxf3c1TzvdlHJS\n7cI7+Oz6e2tYIOyZrsn8aLN1udsJ7MgT9U7GCh1mMEy7H0cKPGEQQil8pQgO4CLp\n0zVozptjn4S1mU1YoI71VOeVyaNCMEAwHQYDVR0OBBYEFMFRRVBZqz7nLFr6ICIS\nB4CIfBFqMA4GA1UdDwEB/wQEAwIBhjAPBgNVHRMBAf8EBTADAQH/MAoGCCqGSM49\nBAMDA2gAMGUCMQCJao1H5+z8blUD2WdsJk6Dxv3J+ysTvLd6jLRl0mlpYxNjOyZQ\nLgGheQaRnUi/wr4CMEfDFXuxoJGZSZOoPHzoRgaLLPIxAJSdYsiJvRmEFOml+wG4\nDXZDjC5Ty3zfDBeWUA==\n-----END CERTIFICATE-----\n")), 0x468e, 1) != 1) {
                    v6 = 0xffffffff;
                } else {
                    a1->f0x2958_64 = (uint64_t)v5;
                    v6 = 1;
                }
                *(uint32_u *)&g_1498ad9a8 = v6;
                v3 = __clobbered_r8;
            }
        }
    }
    a1->f0x2918_64 = (uint32_t)sub_145efdad0();
    sub_1441d60f0(((struct s_1404e0f50_0 *)(((char *)((void *)a1)) + 296)), ((uint32_t)*(uint8_t *)&g_1498ad968 << 2) | a1->f0x1f40_32 | 0x98, v3);
    if ((uint8_t)sub_143daa150(a1, a2, (uint32_t)a3)   == 0) {
        return 0;
    }
    v7 = *(ptr_u *)&g_149891cd0;
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        VCALL(v7, 3)(v7);
        v8 = *(ptr_u *)&g_149891cd0;
    }
    return sub_143dd6f60(a1, a4, v8);
}

int32_t sub_143dd6f60(struct class_14654cb00 *a1, struct class_146203680 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_104;
    uint8_t local_100[28];
    uint64_t local_e0;
    uint32_t local_d4;
    uint8_t local_d0[41];
    uint8_t local_a0[120];

    sub_14583c6b0(((struct s_140624690_32 *)(local_100)));
    if (*(uint64_u *)local_100 == 0) {
        v1 = 0;
    } else if (*(uint32_u *)&local_100[8] == 0) {
        v1 = 0;
    } else if (*(uint64_u *)&local_100[16] == 0) {
        v1 = 0;
    } else if (*(uint32_u *)&local_100[24] == 0) {
        v1 = 0;
    } else {
        sub_1404e3010(((struct s_1404e3040_0 *)(local_d0)));
        sub_1404e3040(((struct s_1404e3040_0 *)(local_d0)), ((void *)(*(uint64_u *)local_100)), *(uint32_u *)&local_100[8], 1);
        sub_145862880(((struct s_145862880_0 *)(local_a0)));
        sub_145db1ce0(((struct s_145862880_0 *)(local_a0)), ((uint64_t)(sub_1414e70e0())));
        if ((uint8_t)sub_1404e4b00(((struct s_1404e3040_0 *)(local_d0)), 0) == 0) {
            v1 = 0;
        } else {
            sub_140198500(a2->f0x8_64, &local_e0);
            local_104 = a2->f0x10_32;
            if ((uint8_t)sub_1404e33d0(((struct s_1404e3040_0 *)(local_d0)), 0, 0) != 0) {
                v2 = local_e0;
                sub_143dac6e0(v2, v2, &local_104, a3, ((uint64_t)(local_d0)));
                if ((uint8_t)sub_1404e4b00(((struct s_1404e3040_0 *)(local_d0)), ((void *)("Submissions"))) != 0) {
                    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&local_d0[40]) == 0) {
                        local_d4 = a2->f0x10_32 - local_104;
                        if ((uint8_t)sub_143dac820(((struct s_1404e3040_0 *)(local_d0)), 0, &local_d4, a2, 0) == 0) {
                            sub_145db1d30(((struct s_145862880_0 *)(local_a0)));
                            v1 = 0;
                            goto L_b10;
                        }
                        if ((uint8_t)sub_143dab9b0(((struct class_14654d6e0 *)(a1)), ((struct s_1404e3040_0 *)(local_d0)), ((struct class_14654cb00 *)(local_100)), ((struct s_143dabaa0_1 *)(local_a0))) != 0) {
                            if ((uint8_t)sub_143dab9b0(((struct class_14654d6e0 *)(a1)), ((struct s_1404e3040_0 *)(local_d0)), ((struct class_14654cb00 *)(local_100)), ((struct s_143dabaa0_1 *)(local_a0))) != 0) {
                                if ((uint8_t)sub_143dab9b0(((struct class_14654d6e0 *)(a1)), ((struct s_1404e3040_0 *)(local_d0)), ((struct class_14654cb00 *)(local_100)), ((struct s_143dabaa0_1 *)(local_a0))) != 0) {
                                    if ((uint8_t)sub_143dabaa0(((struct class_14654d6e0 *)(a1)), ((struct s_143dabaa0_1 *)(local_a0)), *(uint64_u *)local_100, *(uint32_u *)&local_d0[24], *(uint64_u *)&local_100[16], *(uint32_u *)&local_100[24], 0) != 0) {
                                        v1 = (uint32_t)sub_143dabd50(((struct class_14654d6e0 *)(a1)), ((struct s_143dabaa0_1 *)(local_a0)), 0);
                                        goto L_b9;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v1 = 0;
        }
    L_b9:
        sub_145db1d30(((struct s_145862880_0 *)(local_a0)));
    }
L_b10:
    sub_14583c6f0(((struct s_140624690_32 *)(local_100)));
    sub_1456b2010(((struct class_14654d6e0 *)(a1)));
    sub_145efdb00(*(uint64_u *)local_100, *(uint64_u *)&local_100[16]);
    return v1;
}

void sub_143dd71c0(uint32_t a1, struct class_146203680 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v12;
    uint32_t v2, v11, v13, v15, v16;
    struct class_146203680 *v7, *v9;
    uint8_t v8;
    int64_t v10;
    bool v14;
    uint32_t local_29b8;
    uint32_t local_29b0;
    uint32_t local_29a8;
    uint32_t local_29a0;
    uint8_t local_2990[8];
    uint8_t local_2988[8512];
    uint8_t local_1b8[400];

    __chkstk();
    ((struct class_14654cb00 *)((struct class_14654cb00 *)local_2988))->ctor();
    *(uint64_u *)local_2990 = 0;
    v1 = sub_144e4ba80();
    if ((uint8_t)sub_143dd6e20(((struct class_14654cb00 *)(local_2988)), a1, 0x26010006, a2) == 0) {
        v2 = *(uint32_u *)&local_2988[272];
        v3 = VCALL(local_2988, 7)(local_2988);
        VCALL(local_2988, 8)(local_2988,   &v4);
        local_29a0 = v2;
        local_29a8 = v3;
        local_29b0 = 51;
        local_29b8 = 0xc61dc9c3;
        v5 = 4;
        v6 = 1656;
    } else {
        if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(local_2988)), ((struct s_14007c4d0_32 *)(local_2990))) != 0) {
            if (a3 != 0) {
                ((struct class_14655d9a0 *)(local_2988))->sub_1441f2700(a3);
            }
            sub_1407727c0(((struct class_14654bc50 *)(local_2988)));
            v7 = (struct class_146203680 *)(uint64_t)(uint32_t)v1;
            for (;;) {
                v8 = *(uint8_t *)&local_2988[286];
                if ((uint8_t)sub_1453be990(v8) == 0) break;
                if ((uint8_t)sub_14385a920(*(uint32_u *)&local_2988[280]) != 0) break;
                v9 = (struct class_146203680 *)(uint64_t)(uint32_t)sub_144e4ba80();
                v10 = (uint64_t)v9 - (uint64_t)v7;
                sub_1453be9a0(((struct class_14654bc50 *)(local_2988)), v10 < 2 ? 1 : v10);
                Sleep(1);
                v7 = v9;
            }
            if ((uint8_t)sub_144e628a0(v8) == 0) {
                sub_141921790(((struct class_14654bc50 *)(local_2988)), 0, 0xffffffff);
            }
            goto L_b16;
        }
        v11 = *(uint32_u *)&local_2988[272];
        v12 = VCALL(local_2988, 7)(local_2988);
        VCALL(local_2988, 8)(local_2988,   &v4);
        local_29a0 = v11;
        local_29a8 = v12;
        local_29b0 = 51;
        local_29b8 = 0xcef5b52f;
        v5 = 4;
        v6 = 1657;
    }
    sub_1402675a0(v4, v5, __noarg, v6, local_29b8, local_29b0);
    if (*(uint32_u *)local_2990 != 2) {
        *(uint32_u *)local_2990 = 1;
        *(uint32_u *)&local_2990[4] = 0xffffffff;
        v13 = atomic_cas32((uint64_t)local_2990, 1, 2);
        v14 = v13 == 1;
        v15 = v14 ? 1 : (uint64_t)v13;
        if (v13 != 1) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v15);
        }
    }
L_b16:
    *(ptr_u *)local_2988 = (void *)&g_14654d6e0;
    *(ptr_u *)&local_2988[8504] = ((ptr_u)("pH"));
    sub_1456b2010(((struct class_14654d6e0 *)(local_2988)));
    v16 = atomic_add32((uint64_t)&g_149891cb8, 0xffffffff);
    sub_1456b2050(((struct s_141485620_0 *)(local_1b8)));
    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)local_2988))->dtor();
    return;
}

uint64_t sub_143dd7410(void)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_145915060();
    if ((uint8_t)v1 != 0) {
        v2 = *(uint32_u *)&g_149891e78 & 0xfffffffe;
        if (v2 == 6) {
            sub_143daa820(1);
            return sub_14003ac90();
        }
        v1 = v2;
    }
    return v1;
}

uint64_t sub_143dd7450(void)
{
    return (uint64_t)"UNKNOWN";
}

void sub_143dd7460(struct s_143dd7460_0 *a1)
{
    uint64_t v1, v11;
    bool v2, v12;
    struct s_143dd7460_34 *v3;
    struct s_143dd7460_35 *v4;
    struct s_143dd7460_40 *v5;
    struct s_143dd7460_44 *v6;
    void *v7;
    struct s_143dd7460_41 *v8;
    struct s_143dd7460_38 *v9, *v18;
    struct s_143dd7460_43 *v10;
    struct s_143dd7460_32 *v13;
    struct s_143dd7460_33 *v14;
    struct s_143dd7460_36 *v15;
    struct s_143dd7460_42 *v16;
    struct s_143dd7460_37 *v17;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149891c00)));
    if (a1->f0x20_64 == (uint64_t)&g_149891c50) {
        v1 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)&g_149891c50, 0);
        v2 = v1 == (uint64_t)&g_149891c50;
        if ((v2 ? (uint64_t)&g_149891c50 : v1) != (uint64_t)&g_149891c50) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00))); return;
        }
        v3 = ((struct s_143dd7460_34 *)(*(ptr_u *)&g_149891c68));
        for (; v3 != NULL; v3 = ((struct s_143dd7460_34 *)(v3->f0x0_64))) {
            v4 = (struct s_143dd7460_35 *)v3->f0x8_64;
            if ((void *)v4 == a1 && (uint64_t)v4 != v3->f0x18_64) {
                v3->f0x8_64 = v4->f0x10_64;
                v3->f0x28_8 = v3->f0x28_8 & 0xfe;
            }
        }
        v5 = ((struct s_140001830_35 *)(*(ptr_u *)&g_149891c50));
        if ((void *)v5 == a1) {
            *(uint64_u *)&g_149891c50 = v5->f0x10_64;
            a1->f0x10_64 = 0;
            v6 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_149891c50));
            if (v6 == NULL) {
                *(uint64_u *)&g_149891c58 = 0;
                v7 = (void *)&g_149891c60;
                *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00))); return;
            }
            v6->f0x18_64 = 0;
            v7 = (void *)&g_149891c60;
            *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00))); return;
        }
        v8 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_149891c58));
        if ((void *)v8 != a1) {
            v9 = (struct s_143dd7460_38 *)a1->f0x10_64;
            *(ptr_u *)(a1->f0x18_64 + 16) = v9;
            v9->f0x18_64 = a1->f0x18_64;
            *(uint128_u *)&a1->f0x10_64 = 0;
            v7 = (void *)&g_149891c60;
            *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00))); return;
        }
        *(uint64_u *)&g_149891c58 = v8->f0x18_64;
        a1->f0x18_64 = 0;
        v10 = ((struct s_140001830_35 *)(*(ptr_u *)&g_149891c58));
        v7 = (void *)&g_149891c60;
    } else {
        v11 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)&g_149891c30, 0);
        v12 = v11 == (uint64_t)&g_149891c30;
        if ((v12 ? (uint64_t)&g_149891c30 : v11) != (uint64_t)&g_149891c30) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00))); return;
        }
        v13 = ((struct s_143dd7460_32 *)(*(ptr_u *)&g_149891c48));
        for (; v13 != NULL; v13 = ((struct s_143dd7460_32 *)(v13->f0x0_64))) {
            v14 = (struct s_143dd7460_33 *)v13->f0x8_64;
            if ((void *)v14 == a1 && (uint64_t)v14 != v13->f0x18_64) {
                v13->f0x8_64 = v14->f0x10_64;
                v13->f0x28_8 = v13->f0x28_8 & 0xfe;
            }
        }
        v15 = ((struct s_140001830_35 *)(*(ptr_u *)&g_149891c30));
        if ((void *)v15 == a1) {
            *(uint64_u *)&g_149891c30 = v15->f0x10_64;
            a1->f0x10_64 = 0;
            v16 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_149891c30));
            if (v16 == NULL) {
                *(uint64_u *)&g_149891c38 = 0;
                v7 = (void *)&g_149891c40;
                *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00))); return;
            }
            v16->f0x18_64 = 0;
            v7 = (void *)&g_149891c40;
            *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00))); return;
        }
        v17 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_149891c38));
        if ((void *)v17 != a1) {
            v18 = (struct s_143dd7460_38 *)a1->f0x10_64;
            *(ptr_u *)(a1->f0x18_64 + 16) = v18;
            v18->f0x18_64 = a1->f0x18_64;
            *(uint128_u *)&a1->f0x10_64 = 0;
            v7 = (void *)&g_149891c40;
            *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00))); return;
        }
        *(uint64_u *)&g_149891c38 = v17->f0x18_64;
        a1->f0x18_64 = 0;
        v10 = ((struct s_140001830_35 *)(*(ptr_u *)&g_149891c38));
        v7 = (void *)&g_149891c40;
    }
    if (v10 == NULL) {
        *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00))); return;
    }
    v10->f0x10_64 = 0;
    *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00))); return;
}

void sub_143dd7670(uint32_t a1, struct class_146203680 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_52;
    uint8_t local_51;
    uint8_t local_50[37];

    sub_1441ec220(&local_51);
    sub_1441f0b40(&local_52);
    if (a1 <= 3) {
        v1 = *(uint32_u *)(sub_1451181c0(a1, __noarg, __noarg)   + 640);
        if ((uint8_t)sub_1450903f0(v1) != 0) {
            if ((uint8_t)sub_1441e1e00() != 0) {
                if ((uint8_t)sub_14061b9a0() != 0) {
                    if ((uint8_t)sub_143da9300() != 0) {
                        if (*(uint8_t *)&g_1498ad930 == 1) {
                            *(uint32_u *)local_50 = 0x3f800000;
                            *(v256_u *)&local_50[4] = v256(0, 0, 0, 0);
                            *(uint8_t *)&local_50[36] = 0;
                            v2 = a2->vt->vf8(a2);
                            v3 = sub_141d1d890((uint32_t)v2, ((struct s_141d1d890_1 *)(local_50)));
                            if ((uint8_t)sub_141d1d850(a2, ((struct s_140040480_32 *)(local_50)), (uint8_t)v3) != 0) goto L_b12;
                            if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf9)(a2)   != 0) {
                                if ((uint8_t)sub_1414eb1c0(a2) != 0) goto L_b12;
                            }
                            if ((uint8_t)v3 != 0) {
                                if ((uint8_t)sub_143da9320(local_50) == 0) goto L_b12;
                            }
                        }
                        sub_143da9210(a2);
                        a2->vt->vf4(a2);
                        a2->vt->vf5(a2);
                        sub_143dd71c0(a1, a2, a3);
                    }
                }
            }
        }
    }
L_b12:
    sub_1441f0b60(local_52);
    sub_1441ece90(local_51);
    return;
}

uint64_t sub_143dd77a0(void)
{
    return sub_143dd7410();
}
